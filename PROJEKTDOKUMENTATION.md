# Projektdokumentation: ROS-2-Migration eines autonomen Modellfahrzeugs

**Projekt:** it:movES – Fahrzeugsoftware und Unity-Simulator  
**Studienprojekt:** Migration und Integration mit ROS 2  
**Hochschule:** Hochschule Esslingen  
**Projektmitglieder:** *[Namen ergänzen]*  
**Betreuung / Semester:** *[ergänzen]*  
**Dokumentationsstand:** 29. Juni 2026

---

## Abstract

Im Studienprojekt wurde die Software eines autonom fahrenden Modellfahrzeugs auf ROS 2 migriert und mit einem in Unity realisierten Fahrsimulator gekoppelt. Die Lösung besteht aus zwei Repositories: einem ROS-2-Workspace mit Bildvorverarbeitung, Spurerkennung, Längs- und Querregelung, Simulatoranbindung und eigenen Nachrichtentypen sowie einem Unity-Projekt mit Strecke, Fahrzeugphysik, virtuellen Sensoren und ROS-TCP-Anbindung.

Der vorgesehene Regelkreis funktioniert wie folgt: Unity erzeugt ein virtuelles Kamerabild und überträgt es an ROS. Die Fahrzeugsoftware dekodiert das Bild, transformiert es in eine Vogelperspektive und binarisiert es. Eine Spurerkennung beschreibt die erkannte Fahrspur durch ein quadratisches Polynom. Dessen Koeffizienten bestimmen den lateralen Spurfehler und eine kurvenabhängige Sollgeschwindigkeit. Ein Querregler berechnet den Lenkwinkel, ein Längsregler die Geschwindigkeit. Die Data-I/O-Schicht sendet beide Stellgrößen zurück an Unity. Dort werden sie durch einen Geschwindigkeits-PID-Regler, eine Ackermann-Lenkung und ein eigenes Rad-/Fahrwerksmodell umgesetzt.

Die Quellcodeanalyse zeigt zugleich eine wesentliche Einschränkung: Das generierte Paket `lanedetect_arm64`, das `/camera/parabel/coefficients` erzeugen soll, verwendet intern noch ROS-1-APIs. Es wird vom Build ausgeschlossen und im regulären Launch nicht gestartet. Der eingecheckte ROS-2-Stand benötigt daher momentan einen externen Publisher für diese Koeffizienten oder die vollständige Portierung beziehungsweise den Ersatz dieses Pakets.

---

## 1. Aufgabenstellung und Zielsetzung

Ziel war nicht lediglich die Übersetzung einzelner Programme, sondern ein weiterhin zusammenarbeitendes verteiltes System. Die Aufgaben umfassten insbesondere:

- Umstellung der handgeschriebenen C++-Knoten auf `rclcpp`,
- Wechsel von Catkin zu Ament und Colcon,
- ROS-2-Generierung eigener Nachrichtentypen,
- Migration auf das Python-Launchsystem von ROS 2,
- Kopplung des Unity-Simulators mit ROS 2,
- Übertragung virtueller Sensordaten von Unity an ROS,
- Rückübertragung berechneter Aktorbefehle an Unity,
- Nutzung der simulierten Zeit über `/clock`,
- reproduzierbare ROS-2-Humble-Entwicklungsumgebung,
- Erhaltung der vorhandenen Bildverarbeitungs- und Regelungsansätze.

### 1.1 Funktionales Ziel

1. Unity simuliert Fahrzeug, Strecke und Sensorik.
2. Die virtuelle Kamera publiziert ein Bild.
3. ROS 2 verarbeitet das Bild und beschreibt die Spur.
4. Regler bestimmen Geschwindigkeit und Lenkwinkel.
5. ROS 2 sendet die Stellgrößen an Unity zurück.
6. Unity bewegt das Fahrzeug und erzeugt den nächsten Sensorzustand.

### 1.2 Nicht-funktionale Ziele

- **Modularität:** Wahrnehmung, Regelung, I/O und Simulation bleiben getrennt.
- **Austauschbarkeit:** Simulierte und reale Kamera teilen möglichst viel Verarbeitungscode.
- **Reproduzierbarkeit:** ROS-Version, Betriebssystem und Bibliotheken sind containerisiert.
- **Beobachtbarkeit:** Zwischenbilder und Berechnungsergebnisse liegen auf eigenen Topics.
- **Portabilität:** Die ROS-Seite ist für Linux und perspektivisch ARM64 ausgelegt.
- **Echtzeitnähe:** Sensoren und Regler arbeiten mit festen Raten von 5 bis 100 Hz.

---

## 2. Dokumentierter Projektstand

| Repository | Inhalt | Technologien |
|---|---|---|
| `ROS2_Migration-master/ROS2_Migration-master` | Fahrzeugsoftware | ROS 2 Humble, C++, Ament, Colcon, OpenCV |
| `Simulator_ROS2_Migration-main/Simulator_ROS2_Migration-main` | Fahrsimulator | Unity 2023.2.20f1, C#, ROS-TCP-Connector |

Analysiert wurden `package.xml`, `CMakeLists.txt`, C++-Knoten, Launchdateien, `.msg`-Definitionen, generierter ARM64-Code, Dev Container, Unity-ROS-Backend, Sensor-/Fahrzeugskripte, Prefabs, Paket- und Buildkonfiguration.

Die Aussagen sind aus dem eingecheckten Code abgeleitet. Ein vollständiger Colcon-Build im vorgesehenen Linux-Container und ein Unity-Build wurden in diesem Windows-Arbeitsverzeichnis nicht ausgeführt. Bekannte Inkonsistenzen werden daher ausdrücklich benannt und nicht als funktionierend vorausgesetzt.

---

## 3. Gesamtarchitektur

Das System besitzt drei Ebenen:

1. **Simulation:** Unity simuliert Welt, Fahrzeugdynamik und Sensorik.
2. **Kommunikation:** ROS-TCP-Connector, Endpoint, Nachrichten und `dataio` übertragen Daten.
3. **Wahrnehmung/Regelung:** Vorverarbeitung, Spurerkennung und Regler erzeugen Stellgrößen.

```mermaid
flowchart LR
  subgraph Unity[Unity-Simulator]
    Clock[ROSClock]
    Cam[Kamera]
    Sens[IMU / GPS / Raddrehzahl]
    Input[ROS-Aktoreingang]
    Phys[Fahrzeugphysik]
    Input --> Phys --> Cam
    Phys --> Sens
  end
  subgraph Bridge[TCP-Brücke]
    Conn[ROS-TCP-Connector] <--> End[ros_tcp_endpoint]
  end
  subgraph ROS2[ROS-2-Workspace]
    Pre[preprocessing]
    Poly[Spurpolynom-Publisher]
    Lane[lanedetect]
    Vel[velocitycontroller]
    Steer[steeringcontroller]
    IO[dataio]
    Pre --> Poly
    Poly --> Lane --> Steer --> IO
    Poly --> Vel --> IO
  end
  Clock --> Conn
  Cam --> Conn
  Sens --> Conn
  Conn <--> End
  End --> Pre
  IO --> End
  Conn --> Input
```

> Der notwendige Spurpolynom-Publisher ist im Standard-Launch nicht aktiv. Der dafür vorgesehene generierte Knoten `lanedetect_arm64` ist noch ROS-1-basiert.

Unity nimmt nicht direkt am ROS-2-DDS-Netzwerk teil. Der ROS-TCP-Connector serialisiert Nachrichten über TCP; `ros_tcp_endpoint` setzt sie in ROS-Publisher und -Subscriber um. Vorgesehen sind Bind-Adresse `0.0.0.0`, Port `10000` und optional die Umgebungsvariable `ITMOVES_SIMULATOR_PORT`.

---

## 4. ROS-2-Repository

### 4.1 Struktur

```text
ROS2_Migration-master/ROS2_Migration-master/
├── .devcontainer/
│   ├── devcontainer.json
│   ├── Dockerfile
│   └── ros_entrypoint.sh
├── pylon-library/
└── ros2_ws/
    ├── smart_build.bash
    └── src/
        ├── dataio/
        ├── itmoves/
        ├── itmoves_msgs/
        ├── lanedetect/
        ├── lanedetect_arm64/
        ├── preprocessing/
        ├── simulator_msgs/
        ├── steeringcontroller/
        └── velocitycontroller/
```

### 4.2 Paketübersicht

| Paket | Art | Executable | Aufgabe |
|---|---|---|---|
| `simulator_msgs` | Interface | – | Verträge zwischen Unity und ROS |
| `itmoves_msgs` | Interface | – | Übergeordnete Projekt-/Fahrzeugnachrichten |
| `itmoves` | Launchpaket | – | Orchestrierung des Systems |
| `preprocessing` | C++ | `preprocessing_node` | Kameradekodierung und Bildvorverarbeitung |
| `lanedetect_arm64` | Simulink-generiert | `lanedetect_arm64_node` | Polynom-Spurerkennung; aktuell nicht ROS-2-lauffähig |
| `lanedetect` | C++ | `lanedetect_node` | Spurabstände und Visualisierung |
| `steeringcontroller` | C++ | `steeringcontroller_node` | Lenkwinkelberechnung |
| `velocitycontroller` | C++ | `velocitycontroller_node` | Kurvenabhängige Geschwindigkeit |
| `dataio` | C++ | `dataio_node` | Zusammenführung der Aktorbefehle |

---

## 5. ROS-Schnittstellen

### 5.1 Topics des Regelkreises

| Topic | Typ | Publisher | Subscriber | Rate |
|---|---|---|---|---:|
| `/clock` | `rosgraph_msgs/msg/Clock` | Unity `ROSClock` | Knoten mit `use_sim_time` | 100 Hz |
| `/simulator/camera` | `simulator_msgs/msg/Camera` | Unity `CameraUnit` | `preprocessing` | 30 Hz |
| `/Camera/Image/original` | `sensor_msgs/msg/Image` | `preprocessing` | Diagnose | ≤ 30 Hz |
| `/Camera/Image/resized` | `sensor_msgs/msg/Image` | `preprocessing` | optionale Wahrnehmung | ≤ 30 Hz |
| `/Camera/Image/birdsview` | `sensor_msgs/msg/Image` | `preprocessing` | `lanedetect`, vorgesehen `lanedetect_arm64` | ≤ 30 Hz |
| `/camera/parabel/coefficients` | `std_msgs/msg/Float32MultiArray` | vorgesehen `lanedetect_arm64` | `lanedetect`, `velocitycontroller` | modellabhängig |
| `/DataPreprocessed/Camera/distanceRight` | `std_msgs/msg/Float32` | `lanedetect` | Diagnose | 10 Hz |
| `/DataPreprocessed/Camera/distanceLeft` | `std_msgs/msg/Float32` | `lanedetect` | Diagnose | 10 Hz |
| `/DataPreprocessed/Camera/distanceMid` | `std_msgs/msg/Float32` | `lanedetect` | `steeringcontroller` | 10 Hz |
| `/Lanedetect/distanceFront` | `std_msgs/msg/Float32` | `lanedetect` | Diagnose | 10 Hz |
| `/Camera/Image/lanedetection` | `sensor_msgs/msg/Image` | `lanedetect` | Diagnose | ≤ 10 Hz |
| `/SteeringController/steering` | `std_msgs/msg/Float32` | `steeringcontroller` | `dataio` | 100 Hz |
| `/VelocityController/velocity` | `std_msgs/msg/Float32` | `velocitycontroller` | `dataio` | 100 Hz |
| `/simulator/actuator` | `simulator_msgs/msg/Actuator` | `dataio` | Unity | 200 Nachrichten/s |

Alle zentralen C++-Publisher und -Subscriber verwenden Queue-Tiefe 1. Das minimiert Latenz und bevorzugt aktuelle statt historischer Daten. `dataio` läuft mit 100 Hz, publiziert pro Zyklus aber eine Motor- und eine Lenknachricht.

### 5.2 Weitere Unity-Sensortopics

| Topic | Typ | Rate | Inhalt |
|---|---|---:|---|
| `/simulator/imu` | `simulator_msgs/msg/IMU` | 70 Hz | Orientierung und Beschleunigung mit Rauschen |
| `/simulator/wheel_speed/front_left` | `simulator_msgs/msg/WheelSpeed` | 50 Hz | linkes Vorderrad |
| `/simulator/wheel_speed/front_right` | `simulator_msgs/msg/WheelSpeed` | 50 Hz | rechtes Vorderrad |
| `/simulator/gps` | `geometry_msgs/msg/PointStamped` | 5 Hz | verzögerte, verrauschte 2D-Position |
| `/simulator/ego_pose_ground_truth` | `geometry_msgs/msg/PoseStamped` | 60 Hz | wahre Pose |

Diese Topics werden im aktuellen Regelkreis nicht konsumiert, ermöglichen aber später Lokalisierung, Sensorfusion und quantitative Fahrfehlerauswertung.

### 5.3 Ende-zu-Ende-Sequenz

```mermaid
sequenceDiagram
  participant U as Unity
  participant E as TCP-Endpoint
  participant P as preprocessing
  participant S as Spurpolynom
  participant L as lanedetect
  participant V as velocitycontroller
  participant C as steeringcontroller
  participant D as dataio
  U->>E: /simulator/camera
  E->>P: Camera
  P->>S: /Camera/Image/birdsview
  S-->>L: [a,b,c]
  S-->>V: [a,b,c]
  L->>C: distanceMid
  V->>D: velocity
  C->>D: steering
  D->>E: actuator motor + steering
  E->>U: ActuatorMsg
```

---

## 6. Nachrichtenmodelle

### 6.1 `simulator_msgs`

Die `.msg`-Dateien liegen in beiden Repositories. Änderungen müssen synchron vorgenommen und die C#-Klassen anschließend neu generiert werden.

#### `Actuator.msg`

```text
std_msgs/Header header
string id
float32[] values
```

- `id = motor`: Unity interpretiert `values[0]` als Sollgeschwindigkeit in m/s.
- `id = steering`: Unity interpretiert `values[0]` als Lenkwinkel in Grad.

Der Kommentar in der Nachricht bezeichnet `motor` teilweise als Drehmoment. Das widerspricht der tatsächlichen Implementierung: Erst der Unity-interne PID-Regler erzeugt aus der Sollgeschwindigkeit ein Raddrehmoment. Ein leeres `values`-Array würde beim Unity-Zugriff auf Index 0 einen Laufzeitfehler verursachen.

#### `Camera.msg`

```text
sensor_msgs/CompressedImage color
sensor_msgs/Image depth
```

Das Farbbild wird als PNG übertragen. Das Tiefenbild ist `mono16` mit zwei Byte pro Pixel. Die ROS-Vorverarbeitung nutzt aktuell nur Farbe, obwohl beide Kanäle übertragen werden.

#### `IMU.msg`

```text
std_msgs/Header header
geometry_msgs/Vector3 orientation
geometry_msgs/Vector3 acceleration
```

Die Orientierung ist ein Eulerwinkelvektor in Radiant, nicht die Quaternion von `sensor_msgs/Imu`. Achsen: X lateral, Y vertikal, Z longitudinal.

#### `WheelSpeed.msg`

Enthält Header und Umfangsgeschwindigkeit eines einzelnen Rades in m/s.

### 6.2 `itmoves_msgs`

- **`ActuatorState`:** diskrete Werte für Lenkung, Geschwindigkeit, Beleuchtung und Lidarservo. Lichter sind als Bitmaske definiert. `BREAKING` ist vermutlich als `BRAKING` gemeint.
- **`Kinematic`:** Strecke, Geschwindigkeit, Beschleunigung und `psik`; Bedeutung und Einheit von `psik` fehlen.
- **`SensorState`:** Lidar-, IR-, IMU- und Raddaten.
- **`DigitalTwin`:** Fahrmodus, RC-Modus, Kinematik, 2D-Pose, Aktor- und Sensorzustand.
- **`SignDetection`:** Klasse, Bounding Box, Konfidenz, Entfernung und Bildbereich einer Erkennung.

Im untersuchten Simulationsregelkreis werden diese höherwertigen Typen noch nicht aktiv verwendet.

---

## 7. Bildvorverarbeitung (`preprocessing`)

### 7.1 Aufgabe und Schnittstellen

`preprocessing_node` vereinheitlicht reale und simulierte Kamerabilder. Im aktuellen CMake-Build erzwingt `ITMOVES_SIMULATOR` den Simulationspfad.

**Eingang:** `/simulator/camera`, Queue 1.  
**Ausgänge:** Original BGR8, skaliertes BGR8 (640 × 640) und binäre Vogelperspektive Mono8 (320 × 240).

Die Hauptschleife ist auf 30 Hz gesetzt. `waitForNewFrames()` ruft im Simulationsmodus wiederholt `spin_some` auf, bis ein neues Bild empfangen wurde; die tatsächliche Rate folgt damit der Kamera.

### 7.2 Argumente

| Option | Bedeutung | Ist-Zustand |
|---|---|---|
| `-p <Datei>` | Kalibrierungsdatei | zwingend |
| `-c <Index>` | Capture-Index | geparst, danach ungenutzt |
| `-P` | Profiling | Variable wird gesetzt, danach ungenutzt |
| `-a` | Originalbild publizieren | bereits standardmäßig aktiv |
| `-h` | Hilfe | beendet erfolgreich |

Der Parser ignoriert Argumente ab `--ros-args` beziehungsweise `--` und vermeidet dadurch Konflikte zwischen `getopt` und ROS 2.

### 7.3 Verarbeitung im Simulator

1. PNG-Bytepuffer mit `cv::imdecode` dekodieren.
2. Auf 1600 × 1200 skalieren.
3. BGR nach Grau konvertieren.
4. Zusätzlich auf 640 × 640 skalieren und horizontal spiegeln.
5. Graubild mit `cv::warpPerspective` und `birdseye-H` auf 320 × 240 transformieren.
6. Bildmaximum bestimmen.
7. Globalen Schwellwert `0,5 × maxVal` anwenden.
8. Bilder über `image_transport` publizieren.

Die interne Bezeichnung „adaptive threshold“ ist historisch; im Simulator wird ein globaler, nur vom Maximum abhängiger Schwellwert verwendet.

### 7.4 Kalibrierung

`Calib_Basler_Simulated.json` enthält die 3×3-Homographie:

```text
[ 0.5581395   1.9472868  -281.5503876 ]
[ 0.0         2.9953488  -218.1395349 ]
[ 0.0         0.0120930     1.0       ]
```

Sie hängt von Kamerapose, Brennweite und Auflösung ab. Änderungen am Unity-Kameraprefab erfordern eine erneute Kalibrierung.

### 7.5 Hardwarepfad

Ohne `ITMOVES_SIMULATOR` nutzt die Klasse Basler Pylon, konfiguriert das erste Gerät, nimmt jeweils das neueste Bild, führt Fisheye-Remapping aus und schneidet eine 320 × 240-Region aus. Dieser Pfad ist aktuell nicht auswählbar, weil CMake die Simulationsdefinition fest setzt.

---

## 8. Spurerkennung

### 8.1 Zweiteiliger Aufbau

Die Spurerkennung ist auf zwei Pakete verteilt:

- `lanedetect_arm64`: umfangreicher, aus Simulink generierter Algorithmus zur Bildauswertung und Polynomschätzung,
- `lanedetect`: handgeschriebener ROS-Knoten zur Auswertung des Polynoms, Publikation von Abständen und Visualisierung.

Der Name `lanedetect` ist missverständlich: Dieser Knoten erkennt das Polynom nicht selbst, sondern benötigt dessen Koeffizienten als Eingang.

### 8.2 Schnittstellen des generierten Modells

Aus dem generierten Code lassen sich folgende Topics rekonstruieren.

**Subscriber:**

- `/Camera/Image/birdsview` (`sensor_msgs/Image`),
- `/CAN/RC_Mode` (`std_msgs/UInt8`),
- `/DataPreprocessed/Reset` (`std_msgs/Bool`),
- `/DataPreprocessed/Pose` (`geometry_msgs/Pose2D`).

**Publisher:**

- `/camera/parabel/coefficients` (`std_msgs/Float32MultiArray`),
- `/Camera/Starting_Line_Point` (`geometry_msgs/Point`),
- `/Camera/distance_starting_line` (`std_msgs/Int16`),
- `/Camera/distance_stop_line` (`std_msgs/Int16`).

Der Modellcode enthält Subsysteme für Suchlinien, Auswahl von Polynomkoeffizienten, Wahl der Suchweite, Start-/Stopplinien und Transformation in globale Koordinaten.

### 8.3 Migrationszustand von `lanedetect_arm64`

Obwohl `CMakeLists.txt` Ament und `rclcpp` als Abhängigkeiten nennt, verwenden die generierten Quellen weiterhin:

- `ros::init`,
- `ros::Subscriber` und `ros::Publisher`,
- `ros::CallbackQueue`,
- ROS-1-Typnamen wie `sensor_msgs::Image`,
- Boost-Shared-Pointer und Boost-Bind.

Das Paket ist daher keine abgeschlossene ROS-2-Portierung. `smart_build.bash` baut mit `--packages-ignore lanedetect_arm64`; der Standard-Launch startet den Knoten nicht. Die alternative Launchdatei enthält lediglich einen auskommentierten Block.

### 8.4 Auswertung durch `lanedetect`

Der Knoten läuft mit 10 Hz und verwendet das quadratische Polynom

```text
x(y) = a · y² + b · y + c.
```

Bei der festen Vorschaukoordinate `y = 185` berechnet er:

```text
distanceMid   = a · 185² + b · 185 + c
distanceRight = distanceMid - 200 + 60 = distanceMid - 140
distanceLeft  = distanceRight - 40     = distanceMid - 180
```

Die Größen sind offenbar Bild-/Modellkoordinaten. Eine physikalische Einheit ist nicht dokumentiert.

Parallel empfängt der Knoten das Vogelperspektivenbild. Für jede Bildzeile wird `x(y)` berechnet; gültige Punkte werden als Polylinie eingezeichnet und auf `/Camera/Image/lanedetection` publiziert. Dieses Bild ist reine Diagnose.

Ohne Koeffizientennachricht bleiben `a`, `b`, `c` null. Der Knoten publiziert dennoch berechnete Werte und besitzt weder Gültigkeitsflag noch Timeout.

---

## 9. Querregelung (`steeringcontroller`)

Der Knoten liest `distanceMid` mit 10-Hz-Aktualisierung und wiederholt die letzte Lenkvorgabe mit 100 Hz:

```text
steering = (distanceMid - 140) · P
P = 1,0
```

Bei `distanceMid = 140` ergibt sich 0 Grad. Positive Abweichung erzeugt positiven, negative Abweichung negativen Lenkwinkel.

Besonders relevant ist das Startverhalten: `STEERING_NEUTRAL` ist als 90 definiert und initialisiert den Ausgabewert. Nach dem ersten Callback arbeitet das Gesetz aber um 0 Grad. Vor den ersten Spurwerten publiziert der Knoten daher 90 Grad. Unity begrenzt dies intern auf den maximalen Lenkeinschlag von 22 Grad.

Der Regler besitzt:

- nur einen Proportionalanteil,
- keine Filterung oder Totzone,
- keine explizite Sättigung in ROS,
- keinen Timeout,
- keine ROS-parametrierbare Verstärkung.

Die Sättigung erfolgt erst im Unity-`SteeringUnit`.

---

## 10. Längsregelung (`velocitycontroller`)

### 10.1 Prinzip

Der quadratische Polynomkoeffizient `a` dient als Kurvenmaß. Große Beträge führen zu geringerer Geschwindigkeit. Der Knoten arbeitet mit 100 Hz.

### 10.2 Kennfeld

| Wertebereich von `a` | PWM intern | Lookup-Index | Sollgeschwindigkeit |
|---|---:|---:|---:|
| `a < -0,008278` | 103 | 26 | 0,04 m/s |
| `-0,008278 ≤ a < -0,004907` | 104 | 27 | 0,30 m/s |
| `-0,004907 ≤ a < -0,001536` | 105 | 28 | 0,46 m/s |
| `-0,001536 ≤ a < 0,001835` | 116 | 39 | 2,20 m/s |
| `0,001835 ≤ a < 0,005206` | 105 | 28 | 0,46 m/s |
| `a ≥ 0,005206` | 104 | 27 | 0,30 m/s |

Die Lookup-Tabelle bildet PWM-Werte ab Offset 77 auf ungefähr −1,88 bis 3,58 m/s ab und stammt laut Kommentar aus einer Hardwaremessung. Der Variablenname `P` ist irreführend: Gespeichert wird der Koeffizient `a`, keine Reglerverstärkung.

Vor der ersten Nachricht ist `a = 0`; dies liegt im Geradeausbereich und fordert sofort 2,20 m/s an. Ein Startfreigabesignal oder Timeout fehlt. Ein robuster Standard wäre 0 m/s bis zum Empfang gültiger, aktueller Spurinformation.

---

## 11. Data-I/O-Schicht (`dataio`)

`dataio` entkoppelt die einfachen Reglerausgänge von der Unity-Nachricht. Der Knoten speichert die letzten `Float32`-Werte und verpackt sie mit 100 Hz.

Pro Zyklus:

1. Zeitstempel lesen und `id = motor`, `values = [speed]` publizieren.
2. Zeitstempel erneut lesen und `id = steering`, `values = [steer]` publizieren.
3. Anstehende Subscriber-Callbacks mit `spin_some` verarbeiten.
4. Bis zum nächsten Zyklus warten.

Weil erst publiziert und dann gespinnt wird, kommt ein neuer Reglerwert spätestens im folgenden Zyklus zum Einsatz, also etwa 10 ms später. Mit `use_sim_time` stammen die Zeitstempel aus Unitys `/clock`.

Die Anfangswerte für Geschwindigkeit und Lenkung sind 0. Nach dem ersten Eingang bleibt ein Wert jedoch unbegrenzt gespeichert; der spätere Ausfall eines Reglers löst keinen automatischen Stopp aus.

---

## 12. Launch-Konfiguration

### 12.1 Standard-Launch

`itmoves/launch/run_car_simulated.launch.py` startet:

1. `ros_tcp_endpoint` über `endpoint.py`,
2. `preprocessing_node`,
3. `dataio_node`,
4. `lanedetect_node`,
5. `steeringcontroller_node`,
6. `velocitycontroller_node`.

Gemeinsame Parameter:

```yaml
use_sim_time: true
ITMOVES_SIMULATOR: true
```

`use_sim_time` aktiviert `/clock`. `ITMOVES_SIMULATOR` wird von den untersuchten Knoten nicht als deklarierter Laufzeitparameter gelesen; beim Präprozessor entscheidet stattdessen die Compile-Definition.

Die Kalibrierung ist fest codiert als:

```text
/root/autosoftware/ros2_ws/src/preprocessing/Calib_Basler_Simulated.json
```

Der Pfad passt zum Dev Container, aber nicht ohne Weiteres zu anderen Installationen. Nur `preprocessing_node` besitzt `respawn=True`.

Das Loggingformat lautet:

```text
[${severity}] [${time}] [${name}] : ${message}
```

### 12.2 Entwicklungsvariante

`run_car_simulated.launch_dep.py` startet den Präprozessor über einen absoluten Executable-Pfad und enthält auskommentierte Varianten für `preprocessing` und `lanedetect_arm64`. Sie ist als Entwicklungs-/Diagnosebestand zu verstehen, nicht als primärer Startpunkt.

---

## 13. Unity-Repository

### 13.1 Technische Basis

- Unity `2023.2.20f1`,
- Universal Render Pipeline `16.0.6`,
- Input System `1.7.0`,
- ROS-TCP-Connector aus dem GitHub-Repository,
- Addressables, UniTask, UniRx, NuGetForUnity und DOTween.

Die für Builds aktivierte Szene ist `Assets/_Simulator/Core/Scenes/BFMC23RaceTrack.unity`. `BFMC23RacTrack_Gen5.unity` und `BFMC24RaceTrack.unity` liegen ebenfalls vor, sind aber nicht in den aktiven Build Settings.

### 13.2 Struktur

```text
Simulator_ROS2_Migration-main/Simulator_ROS2_Migration-main/
├── Assets/_Simulator/Core/
│   ├── Code/Scripts/
│   │   ├── Backend/       # ROS-Infrastruktur
│   │   ├── Generated/     # C#-Nachrichtentypen
│   │   └── Vehicle/       # Fahrzeug und Sensorik
│   ├── Prefabs/
│   └── Scenes/
├── Packages/
├── Pipeline/
├── ProjectSettings/
└── ROS/
    ├── simulator_msgs/
    └── ros_tcp_endpoint/
```

### 13.3 ROS-Backend

- **`ROSClient`:** Basisklasse mit Topic, Nachrichtentyp, Verbindung und reaktivem Aktivierungszustand.
- **`ROSPublisher`:** registriert Publisher dynamisch, prüft den Verbindungszustand, unterstützt synchrone und asynchrone Nachrichtenerzeugung und misst Latenz.
- **`ROSSubscriber`:** bündelt mehrere lokale Callbacks pro Topic zu einem Connector-Subscriber und meldet ihn nach dem letzten Callback wieder ab.
- **ROS-Anwendung:** bietet IP-/Porteingabe, Connect/Disconnect, Anzeige und Aktivierung von Publishern/Subscribern, Frequenz-/Latenzanzeige und Topicbaum.

IP und Port werden in den Preferences des ROS-TCP-Connectors gespeichert. Asynchrone Publisher werden insbesondere für GPU-Readback/PNG-Kompression der Kamera und die GPS-Verzögerung verwendet.

### 13.4 Simulationszeit

`ROSClock` publiziert `/clock` mit 100 Hz aus der skalierten Unity-Zeit. Änderungen an `Time.timeScale` wirken damit auch auf ROS. Alle Unity-Sensorstempel nutzen dieselbe Zeitbasis. ROS-Knoten müssen `use_sim_time = true` setzen.

---

## 14. Unity-Fahrzeugmodell

### 14.1 ROS-Eingabe

`VehicleROSInputProvider` abonniert `/simulator/actuator`. `motor` aktualisiert die Geschwindigkeit, `steering` den Lenkwinkel. Beide werden als physikalische, nicht normalisierte Werte weitergegeben. Bei Trennung oder Verbindungsfehler setzt der Provider beide Werte auf 0.

### 14.2 Motor und PID

`Motor` schätzt die Istgeschwindigkeit aus Drehzahl und Umfang aller angetriebenen Räder und berechnet das Drehmoment:

```text
e = v_soll - v_ist
u = Kp·e + Ki·∫e dt + Kd·de/dt
```

Das Drehmoment wird symmetrisch auf die angetriebenen Räder verteilt. Es fehlen Ausgangssättigung, Anti-Windup und ein Schutz vor `deltaTime = 0`.

### 14.3 Ackermann-Lenkung

`SteeringUnit` begrenzt auf ±22 Grad und berechnet unterschiedliche Winkel für linkes und rechtes Vorderrad. Parameter:

- Radstand 0,26 m,
- Spurbreite 0,134726 m,
- maximaler mittlerer Winkel 22 Grad.

Das kurveninnere Rad erhält einen größeren Betrag als das äußere Rad, sodass die verlängerten Radachsen näherungsweise denselben Kurvenmittelpunkt schneiden.

### 14.4 Eigenes Rad-/Fahrwerksmodell

Statt `WheelCollider` berechnet `Wheel`:

- Bodenkontakt per Raycast,
- Feder- und Dämpferkraft,
- auf das Rad entfallende Masse,
- Vortrieb aus Drehmoment/Reifenradius,
- Rollwiderstand,
- laterale Gegenkraft,
- Raddrehzahl am Kontaktpunkt,
- visuelle Radposition und -rotation.

Standardwerte sind Radius 0,031 m, Breite 0,026 m, Masse 0,1 kg, Rollreibungskoeffizient 0,02, Feder-Ruhelänge 0,02 m, Federweg 0,015 m, Federsteifigkeit 1500 N/m und Dämpfung 15 Ns/m.

---

## 15. Unity-Sensormodelle

### 15.1 Kamera

`CameraUnit` rendert 1600 × 1200 Pixel und liest Farb- und Tiefentextur asynchron von der GPU.

- Farbe: ARGB32, PNG-komprimiert, `sensor_msgs/CompressedImage`, `format = png`.
- Tiefe: R16, `sensor_msgs/Image`, `encoding = mono16`, zwei Byte pro Pixel.
- Prefab-Topic: `/simulator/camera`, 30 Hz.

Das Farbarray wird bei Bedarf vergrößert, aber bei einem später kleineren PNG nicht verkleinert. Dadurch können nach dem PNG-Ende alte Pufferbytes verbleiben. Viele Decoder tolerieren dies, sauberer wäre ein exakt dimensioniertes Array.

### 15.2 IMU

Die Beschleunigung wird durch zweimalige diskrete Differentiation der Position geschätzt und ins lokale Fahrzeugkoordinatensystem transformiert. Die Orientierung stammt aus Unity-Eulerwinkeln in Radiant. Gaußsches Rauschen wird addiert:

- Beschleunigungsvarianz 0,01 m²/s⁴ je Achse,
- Orientierungsvarianz 0,000064 rad²/s² je Achse,
- Publikation 70 Hz.

### 15.3 Raddrehzahl

```text
v = UmdrehungenProSekunde · 2π · Reifenradius
```

Linkes und rechtes Vorderrad publizieren mit jeweils 50 Hz.

### 15.4 GPS

Die Position wird in ein lokales GPS-System transformiert, Z wird auf 0 gesetzt. X/Y erhalten gaußsches Rauschen mit 0,2 m Standardabweichung. Die Nachricht wird um 1 s verzögert und mit 5 Hz publiziert.

### 15.5 Ground Truth

`EgoPoseGroundTruth` publiziert Position und Orientierung ohne Messrauschen relativ zum GPS-System mit 60 Hz. Diese Referenz eignet sich zur Bewertung späterer Lokalisierungsalgorithmen.

---

## 16. Entwicklungsumgebung und Build

### 16.1 Voraussetzungen

- Docker und Visual Studio Code mit Dev Containers,
- für GPU-Nutzung NVIDIA-GPU, Treiber und NVIDIA Container Toolkit,
- Unity Hub und Unity Editor 2023.2.20f1,
- Git, gegebenenfalls Submodule und Git LFS,
- Netzwerkzugriff zwischen Unity und ROS-TCP-Endpoint.

### 16.2 Dev Container

Basis ist `nvidia/cuda:11.8.0-devel-ubuntu22.04`. Installiert werden ROS 2 Humble Desktop, Ament, Colcon, Rosdep, Eigen3, Python-Bildverarbeitung, Pypylon sowie ein selbst gebautes OpenCV 4.5.5 mit CUDA. Das lokale Repository wird nach `/root/autosoftware` gemountet; der Container startet mit `--net=host` und `--gpus all`.

`ros_entrypoint.sh` lädt `/opt/ros/$ROS_DISTRO/setup.bash` und, falls vorhanden, das Workspace-Overlay. Der Containername spricht von ROS 2 Humble auf Ubuntu 22.04 und CUDA.

### 16.3 Abhängigkeiten

```bash
cd /root/autosoftware/ros2_ws
rosdep update
rosdep install --from-paths src --ignore-src -r -y
```

Ein ROS-2-kompatibles `ros_tcp_endpoint` muss im Workspace oder einem geladenen Overlay installiert sein. Die Kopie im Unity-Repository deklariert Version 0.7.0, Catkin und `rospy` und ist somit eine ROS-1-Ausgabe; sie erfüllt die ROS-2-Launchabhängigkeit nicht unverändert.

### 16.4 Workspace bauen

```bash
cd /root/autosoftware/ros2_ws
chmod +x smart_build.bash
./smart_build.bash
```

Das Skript:

1. lädt ROS 2 Humble,
2. erkennt Docker-Desktop-/Windows-Mounts,
3. verwendet dort Build, Install und Logs unter `/tmp`,
4. baut mit `--symlink-install --merge-install`,
5. ignoriert `lanedetect_arm64`,
6. lädt das erzeugte Overlay,
7. prüft den Python-Import von `ament_package`.

Manuell auf nativem Linux:

```bash
source /opt/ros/humble/setup.bash
cd /root/autosoftware/ros2_ws
colcon build --symlink-install --merge-install --packages-ignore lanedetect_arm64
source install/setup.bash
```

Bei der Windows-/Docker-Desktop-Variante muss für spätere Shells `/tmp/colcon_install/setup.bash` geladen werden. Die Ablage unter `/tmp` vermeidet Probleme mit CRLF und generierten `.dsv`-Dateien auf Windows-Mounts.

### 16.5 Unity öffnen und bauen

1. `Simulator_ROS2_Migration-main/Simulator_ROS2_Migration-main` in Unity Hub hinzufügen.
2. Unity 2023.2.20f1 verwenden.
3. Paket- und NuGet-Wiederherstellung abwarten.
4. `Assets/_Simulator/Core/Scenes/BFMC23RaceTrack.unity` öffnen.
5. Play Mode starten oder einen Plattformbuild erzeugen.

Die Pipeline installiert .NET 7, stellt NuGet-Pakete über NuGetForUnity wieder her und ruft Unity im Batchmodus über `BuildCommand.PerformBuild` auf. Eine Unity-Lizenz wird aus der CI-Umgebungsvariable `UNITY_LICENSE` geschrieben.

### 16.6 Gesamtsystem starten

```bash
ros2 launch itmoves run_car_simulated.launch.py
```

Alternativer Port:

```bash
export ITMOVES_SIMULATOR_PORT=10000
ros2 launch itmoves run_car_simulated.launch.py tcp_ip:=0.0.0.0 tcp_port:=10000
```

Danach in Unity die ROS-Anwendung öffnen, IP und Port eintragen und „Connect“ wählen. Unter nativem Linux mit Hostnetzwerk ist häufig `127.0.0.1` möglich. Unter Docker Desktop kann die Hostadresse oder `host.docker.internal` nötig sein.

### 16.7 Fehlenden Koeffizientenpublisher testweise ersetzen

Der Standard-Launch stellt `/camera/parabel/coefficients` nicht bereit. Zur Prüfung der nachgelagerten Kette:

```bash
ros2 topic pub -r 10 /camera/parabel/coefficients \
  std_msgs/msg/Float32MultiArray "{data: [0.0, 0.0, 140.0]}"
```

Dies simuliert eine gerade, zentrierte Spur, führt zu 0 Grad Lenkung und 2,20 m/s. Es ist nur ein Integrationstest, keine Spurerkennung.

---

## 17. Inbetriebnahme und Verifikation

### 17.1 Build- und Paketprüfung

```bash
colcon list
colcon test
colcon test-result --verbose
ros2 pkg executables preprocessing lanedetect steeringcontroller velocitycontroller dataio
```

Erwartung: Alle vorgesehenen Pakete außer `lanedetect_arm64` werden gebaut. Die vorhandenen Ament-Tests sind hauptsächlich Linter; fachliche C++-Unit-Tests fehlen.

### 17.2 ROS-Graph

```bash
ros2 node list
ros2 topic list
ros2 topic info /simulator/camera --verbose
ros2 topic info /simulator/actuator --verbose
ros2 topic hz /clock
```

Erwartet werden Endpoint, Preprocessing, LaneDetect, SteeringController, VelocityController und DataIO. Namen können durch die Launchdatei überschrieben werden.

### 17.3 Unity-Sensoren

```bash
ros2 topic hz /simulator/camera
ros2 topic echo /simulator/imu --once
ros2 topic echo /simulator/wheel_speed/front_left --once
```

Sollwerte sind ungefähr 30, 70 und 50 Hz. Reale Raten hängen von Renderleistung, PNG-Kompression und TCP ab.

### 17.4 Bildpipeline

```bash
ros2 topic hz /Camera/Image/original
ros2 topic hz /Camera/Image/birdsview
rqt_image_view
```

Zu prüfen sind Bildorientierung, sichtbare Markierungen, korrekte Vogelperspektive, ausreichender Binärkontrast, stabile Rate und keine wachsende Latenz.

### 17.5 Regler isoliert testen

| `[a,b,c]` | Interpretation | Erwartung |
|---|---|---|
| `[0,0,140]` | gerade und zentriert | 0°, 2,20 m/s |
| `[0,0,150]` | 10 Einheiten positive Abweichung | +10° |
| `[0,0,130]` | 10 Einheiten negative Abweichung | −10° |
| `[-0.009,0,140]` | starke negative Kurve | 0,04 m/s |
| `[0.006,0,140]` | starke positive Kurve | 0,30 m/s |

Ausgaben:

```bash
ros2 topic echo /SteeringController/steering
ros2 topic echo /VelocityController/velocity
```

### 17.6 Aktorpfad

```bash
ros2 topic echo /simulator/actuator
ros2 topic hz /simulator/actuator
```

Es sollten alternierend `motor` und `steering` mit zusammen ungefähr 200 Nachrichten/s erscheinen.

### 17.7 Fahrversuch und Rosbag

```bash
ros2 bag record \
  /clock \
  /simulator/camera \
  /Camera/Image/birdsview \
  /camera/parabel/coefficients \
  /DataPreprocessed/Camera/distanceMid \
  /SteeringController/steering \
  /VelocityController/velocity \
  /simulator/actuator \
  /simulator/ego_pose_ground_truth
```

Sinnvolle Kennzahlen sind mittlerer/maximaler Spurfehler, Streckenüberschreitungen, Rundenzeit, mittlere/maximale Geschwindigkeit, Stellgrößenänderungsrate, Kamera-zu-Aktor-Latenz, Topic-Jitter und Verhalten bei Verbindungsabbruch.

---

## 18. Bekannte Einschränkungen und Risiken

### 18.1 Kernspurerkennung nicht vollständig migriert

`lanedetect_arm64` besitzt ein Ament-Gerüst, aber ROS-1-generierten Code und wird ignoriert. Ohne Polynomnachricht ist der Standard-Launch kein geschlossener Wahrnehmungsregelkreis.

**Empfehlung:** Simulink-Code explizit für ROS 2 neu generieren oder Algorithmus als nativen `rclcpp`-Knoten portieren; danach CMake und Launch aktivieren.

### 18.2 Endpoint-Version

Die im Simulator abgelegte Endpoint-Version ist ROS 1, während der Launch einen ROS-2-Endpoint mit `endpoint.py` erwartet.

**Empfehlung:** Eine getestete ROS-2-Version mit Commit/Tag pinnen und über eine `.repos`-Datei oder als dokumentierte Workspace-Abhängigkeit beziehen.

### 18.3 Generierte C#-Typnamen

Unity verwendet Namen wie `simulator_msgs/Camera`; ROS 2 zeigt Typen üblicherweise als `simulator_msgs/msg/Camera`. Die Kompatibilität hängt von Connector und Endpoint ab.

**Empfehlung:** C#-Nachrichten mit der eingesetzten ROS-2-Connector-Version neu generieren und alle vier Typen integrationstesten.

### 18.4 Motorsemantik

`Actuator.msg` dokumentiert Drehmoment, die Implementierung überträgt aber Sollgeschwindigkeit. Unity erzeugt erst intern ein Drehmoment.

**Empfehlung:** Dokumentation korrigieren oder eindeutig typisierte Nachrichten statt `id` plus Array verwenden.

### 18.5 Unsicheres Start- und Ausfallverhalten

- Geschwindigkeit startet ohne Spurwert mit 2,20 m/s.
- Lenkung startet mit 90 Grad und wird in Unity auf 22 Grad gesättigt.
- Regler- und Data-I/O-Werte besitzen keine Timeouts.

**Empfehlung:** Alle Startwerte auf 0, Gültigkeitsflag/Empfangszeit verfolgen, Watchdog ergänzen und bei veralteten Daten stoppen.

### 18.6 QoS und Queue-Tiefe

Queue 1 minimiert Latenz, verwirft aber bei Lastspitzen Daten. Explizite Sensor-QoS-Profile fehlen.

**Empfehlung:** `SensorDataQoS`, Reliability und Durability für jedes Topic bewusst festlegen und mit der TCP-Brücke testen.

### 18.7 Globale Zustände

Die C++-Knoten verwenden globale Variablen und manuelle Schleifen. Dies erschwert Unit-Tests, Parameteränderungen und Multi-Threading.

**Empfehlung:** Klassen auf Basis von `rclcpp::Node`, Timer und klar gekapselte Algorithmen verwenden.

### 18.8 Keine TF-Frames

Zeitstempel sind vorhanden, `frame_id` und TF-Baum fehlen.

**Empfehlung:** `map`, `base_link`, `camera_link`, `imu_link`, `gps_link` definieren und Transformationen publizieren.

### 18.9 Kamera-Bandbreite

Das unkomprimierte Tiefenbild benötigt bei 1600 × 1200 etwa 3,84 MB pro Frame, bei 30 Hz ungefähr 115 MB/s zuzüglich Farbe und Protokoll. ROS nutzt die Tiefe aktuell nicht.

**Empfehlung:** Tiefe optional oder getrennt publizieren, Auflösung reduzieren oder komprimieren.

### 18.10 Harte Konstanten und unklare Einheiten

Kalibrierpfad, Vorschau 185, Sollwert 140, Offsets, Kurvengrenzen und Lookup sind hardcodiert. Einheiten und Herleitung fehlen teilweise.

**Empfehlung:** YAML-Parameter, Einheiten und ein reproduzierbares Kalibrierverfahren einführen.

### 18.11 Paketmetadaten

Mehrere Pakete enthalten Version `0.0.0`, TODO-Beschreibungen, Platzhalter-Maintainer oder TODO-Lizenz. Copyright- und CppLint-Prüfungen sind teilweise deaktiviert.

**Empfehlung:** Metadaten und Lizenzmodell vor Abgabe vervollständigen.

### 18.12 Testabdeckung

Ament-Lint und ein Unity-Beispieltest sind vorhanden, aber keine fachlichen Tests für Bildverarbeitung, Regler oder Ende-zu-Ende-Kompatibilität.

---

## 19. Empfohlenes Testkonzept

### 19.1 Unit-Tests

**ROS/C++:**

- Polynomauswertung und Distanzoffsets,
- alle Grenzen des Geschwindigkeitskennfelds,
- Lookup-Indexgrenzen,
- Zeitkonvertierung,
- leere/ungültige Nachrichten,
- PNG-Dekodierung mit gültigen und beschädigten Daten.

**Unity/C#:**

- PID-Ausgabe für definierte Fehlerfolgen,
- Ackermann-Winkel,
- Radgeschwindigkeit,
- Aktor-ID-Zuordnung,
- Rücksetzen bei Verbindungsverlust,
- Serialisierung aller Custom Messages.

### 19.2 Komponenten- und Integrationstests

- Präprozessor mit aufgezeichneten Bildern und Referenzausgabe,
- Spurerkennung mit synthetischen Linienbildern,
- Regler mit aufgezeichneten Koeffizientensequenzen,
- `dataio` mit künstlichen Reglerwerten,
- ROS-TCP-Roundtrip jedes Nachrichtentyps,
- Konsistenz der Simulationszeit,
- Latenzmessung Kamera → Aktor,
- Trennen und Wiederverbinden während der Fahrt.

### 19.3 Mögliche Abnahmekriterien

| Kriterium | Beispielziel |
|---|---:|
| Kamera stabil | ≥ 25 Hz |
| Reglerausgaben | ≥ 90 Hz |
| Kamera-zu-Aktor-Latenz | < 150 ms |
| Stopp nach Daten-Timeout | < 200 ms |
| vollständige Runde ohne Fahrbahnverlassen | bestanden |
| Wiederverbindung nach Endpoint-Neustart | < 5 s |

Die Zielwerte sind Vorschläge und müssen anhand der offiziellen Aufgabenstellung festgelegt werden.

---

## 20. Troubleshooting

### Unity verbindet sich nicht

```bash
ros2 node list
ss -ltnp | grep 10000
```

Endpoint, IP, Port, Firewall und Container-Netz kontrollieren. Der Endpoint muss vor Unity laufen.

### `ros_tcp_endpoint` nicht gefunden

Es fehlt ein gebautes und geladenes ROS-2-Endpoint-Paket. Die mitgeführte ROS-1-Catkin-Version genügt nicht.

### Keine Kamerabilder

Unity-Verbindung und Publisheraktivierung prüfen, dann:

```bash
ros2 topic info /simulator/camera --verbose
ros2 topic hz /simulator/camera
```

Zusätzlich Unity-Konsole, GPU-Readback und Netzwerkbandbreite prüfen.

### Präprozessor beendet sich

`-p` ist zwingend. Die JSON-Datei muss `birdseye-H` als OpenCV-Matrix enthalten. Der Launchpfad funktioniert nur in der vorgesehenen Mountstruktur.

### Vogelperspektive leer/verzerrt

Kamerapose, Auflösung, Homographie, Beleuchtung, Fahrbahnkontrast und Threshold prüfen.

### Keine Koeffizienten

```bash
ros2 topic info /camera/parabel/coefficients --verbose
```

Wenn kein Publisher existiert, entspricht dies dem dokumentierten Ist-Stand. Spurerkennung portieren/starten oder Testpublisher nutzen.

### Fahrzeug lenkt beim Start voll ein

Ursache ist der Startwert 90. Dauerhaft auf 0 ändern und Startfreigabe ergänzen.

### Fahrzeug fährt ohne Spur los

Ursache ist `a = 0`, wodurch 2,20 m/s gewählt werden. Gültigkeits- und Timeoutlogik ergänzen.

### Colcon-Probleme auf Windows-Mount

`smart_build.bash` verwenden und später `/tmp/colcon_install/setup.bash` laden.

---

## 21. Bewertung der Migration

### Erfolgreich migriert

- handgeschriebene C++-Knoten auf `rclcpp`,
- Ament-/Colcon-Pakete,
- `rosidl_generate_interfaces`,
- Python-Launch,
- ROS-2-Logging und Simulationszeit,
- abstrahierte Unity-Publisher/-Subscriber,
- Sensor- und Aktorpfad,
- containerisierte ROS-2-Humble-Umgebung.

### Teilweise migriert

- `lanedetect_arm64`: ROS-2-Buildgerüst, aber ROS-1-Implementierung,
- generierte C#-Nachrichten mit möglicherweise alter Typnamenskonvention,
- mitgeführter ROS-1-Endpoint,
- Präprozessor mit Hardwarepfad, aber festem Simulationsbuild.

### Offen

- Regelkreis ohne externen Publisher schließen,
- ROS-2-Endpoint reproduzierbar einbinden,
- fachliche automatisierte Tests,
- sichere Start-/Timeoutlogik,
- Einheiten und Frames vereinheitlichen,
- Paketmetadaten und Lizenzen,
- dokumentierte Messwerte aus einem vollständigen Fahrversuch.

---

## 22. Priorisierte Weiterentwicklung

### Priorität 1 – Funktionsfähigkeit

1. `lanedetect_arm64` für ROS 2 neu generieren oder ersetzen.
2. ROS-2-Endpoint fest integrieren und pinnen.
3. C#-Nachrichten mit derselben Toolversion neu generieren.
4. Startwerte, Gültigkeit und Watchdogs sicher gestalten.
5. Automatischen Ende-zu-Ende-Smoke-Test erstellen.

### Priorität 2 – Wartbarkeit

1. ROS-Knoten als Klassen und Timer implementieren.
2. Konstanten in Parameterdateien auslagern.
3. Topicnamen über Launch/Remapping zentralisieren.
4. Kalibrierdatei mit `FindPackageShare` auflösen.
5. Paketbeschreibungen, Versionen und Lizenzen vervollständigen.

### Priorität 3 – Regelungsqualität

1. Lenksignal filtern und begrenzen.
2. Geschwindigkeit kontinuierlich aus Krümmung ableiten.
3. Vorschauweite geschwindigkeitsabhängig machen.
4. Feedforward aus Spurkrümmung ergänzen.
5. IMU, Raddrehzahl und GPS fusionieren.
6. Ground Truth für automatische Parameteroptimierung verwenden.

### Priorität 4 – ROS-Konformität

1. Topicnamen konsistent klein schreiben.
2. Standardtypen wie `sensor_msgs/Imu` oder Ackermann-Nachrichten prüfen.
3. TF-Baum einführen.
4. QoS explizit festlegen.
5. Lifecycle Nodes und `diagnostic_msgs` erwägen.

---

## 23. Fazit

Das Projekt zeigt eine klar modularisierte Kopplung zwischen einem physikalisch orientierten Unity-Simulator und ROS-2-Fahrzeugsoftware. Die Migration der handgeschriebenen Infrastruktur ist weit fortgeschritten: Ament, Colcon, `rclcpp`, ROS-2-Interfaces, Python Launch, simulierte Zeit und ROS-TCP-Kommunikation sind berücksichtigt. Die Trennung zwischen Simulator, Vorverarbeitung, Spurinterpretation, Längs-/Querregelung und Data-I/O erlaubt Beobachtung und Austausch einzelner Komponenten.

Eine zentrale Komponente ist jedoch noch nicht vollständig migriert. Der Simulink-generierte Spurpolynom-Knoten verwendet ROS 1 und wird im Standardaufbau weder gebaut noch gestartet. Die ROS-2-Regler sind funktionsfähig angelegt, erhalten ohne externe Hilfe aber keine Spurkoeffizienten. Endpoint-Version und Unity-Typnamen müssen ebenfalls mit der eingesetzten ROS-2-Toolchain abgeglichen werden.

Der Stand ist deshalb am treffendsten eine weitgehend migrierte Integrationsplattform mit klar identifiziertem Restportierungsbedarf. Nach Portierung der Polynom-Spurerkennung, reproduzierbarer Endpoint-Einbindung und Absicherung des Fehlerverhaltens bietet die Architektur eine gute Grundlage für Fahrversuche, Regelungsoptimierung und weitere autonome Funktionen.

---

## Anhang A: Befehlsreferenz

```bash
source /opt/ros/humble/setup.bash
cd /root/autosoftware/ros2_ws
rosdep install --from-paths src --ignore-src -r -y
./smart_build.bash

# Overlay je nach Buildort
source install/setup.bash
# oder
source /tmp/colcon_install/setup.bash

ros2 launch itmoves run_car_simulated.launch.py
ros2 node list
ros2 topic list
ros2 topic hz /clock
ros2 topic hz /simulator/camera
ros2 topic hz /Camera/Image/birdsview
ros2 topic hz /simulator/actuator
rqt_image_view

ros2 topic pub -r 10 /camera/parabel/coefficients \
  std_msgs/msg/Float32MultiArray "{data: [0.0, 0.0, 140.0]}"
```

## Anhang B: Abkürzungen

| Abkürzung | Bedeutung |
|---|---|
| Ament | Build- und Paketsystem von ROS 2 |
| ARM64 | 64-Bit-ARM-Architektur |
| BEV | Bird's-Eye View / Vogelperspektive |
| DDS | Data Distribution Service |
| IMU | Inertial Measurement Unit |
| PID | Proportional-Integral-Differential-Regler |
| QoS | Quality of Service |
| ROS | Robot Operating System |
| TF | Koordinatentransformationssystem von ROS |
| URP | Universal Render Pipeline |

## Anhang C: Hinweise für die formale Abgabe

Vor der Abgabe sollten noch ergänzt werden:

- vollständige Namen, Semester, Betreuung und originale Aufgabenstellung,
- Screenshots aus Unity, `rqt_graph` und `rqt_image_view`,
- ein konkretes Testprotokoll mit Datum und Systemkonfiguration,
- Messwerte eines vollständigen Fahrversuchs,
- Beiträge beziehungsweise Arbeitsteilung der Gruppenmitglieder,
- Literatur- und Quellenverzeichnis gemäß Vorgabe der Hochschule,
- endgültige Lizenz- und Versionsangaben.

Bei Codeänderungen müssen insbesondere Topic-/Nachrichtentabellen, Buildanleitung, Kalibrierung, Reglerkennfelder, Einschränkungen und Testprotokoll aktualisiert werden.

