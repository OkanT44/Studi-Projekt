# Build und Start

Diese Anleitung beschreibt den vorgesehenen Ablauf für die ROS2-Seite des Projekts. Die Befehle müssen in einer Linux-/ROS2-Humble-Umgebung ausgeführt werden, zum Beispiel im Docker-Container oder auf dem Zielsystem. In Windows PowerShell funktionieren `source`, `ros2`, `rosdep` und `colcon` nicht ohne passende Linux-/ROS2-Umgebung.

## Workspace

Vom Repository-Root aus liegt der ROS2-Workspace hier:

```bash
cd ROS2_Migration-master/ROS2_Migration-master/ros2_ws
```

Wenn das Projekt im Container an einen anderen Pfad gemountet ist, entsprechend in diesen `ros2_ws`-Ordner wechseln.

## Umgebung Laden

```bash
source /opt/ros/humble/setup.bash
```

Optional Abhängigkeiten installieren:

```bash
rosdep install --from-paths src --ignore-src -r -y
```

## Bauen

Empfohlen ist der Projekt-Hilfsbuild:

```bash
chmod +x smart_build.bash
./smart_build.bash
```

Der Script baut auf Windows-/Docker-Desktop-Mounts nach `/tmp`, um Probleme mit generierten Setup-Dateien zu vermeiden. Danach liegt das Overlay dort:

```bash
source /tmp/colcon_install/setup.bash
```

Auf nativen Linux-Systemen verwendet der Script den Workspace-Ordner:

```bash
source install/setup.bash
```

## Gezielter Build Der Spurerkennung

Zum Prüfen der ehemals problematischen Node:

```bash
source /opt/ros/humble/setup.bash
colcon build --symlink-install --merge-install --packages-select lanedetect_arm64
source install/setup.bash
ros2 pkg executables lanedetect_arm64
```

Erwartete Ausgabe:

```text
lanedetect_arm64 lanedetect_arm64_node
```

## Starten

Nach erfolgreichem Build das passende Overlay laden.

Bei Build über `smart_build.bash` auf Docker Desktop:

```bash
source /tmp/colcon_install/setup.bash
```

Bei normalem Workspace-Build:

```bash
source install/setup.bash
```

Dann starten:

```bash
ros2 launch itmoves run_car_simulated.launch.py
```

Standardwerte:

- TCP-IP: `0.0.0.0`
- TCP-Port: `10000`
- Optional über `ITMOVES_SIMULATOR_PORT` überschreibbar

## Runtime-Checks

In separaten Terminals jeweils das gleiche Overlay laden, dann prüfen:

```bash
ros2 node list
ros2 node info /Spurerkennung
```

`/Spurerkennung` sollte laufen und `/camera/parabel/coefficients` als Publisher zeigen.

```bash
ros2 topic info /camera/parabel/coefficients --verbose
ros2 topic hz /camera/parabel/coefficients
ros2 topic echo /camera/parabel/coefficients --once
```

Der Topic sollte mindestens einen Publisher haben und plausible Werte liefern.

Ende-zu-Ende prüfen:

```bash
ros2 topic hz /DataPreprocessed/Camera/distanceMid
ros2 topic echo /DataPreprocessed/Camera/distanceMid
```

Erwartung: etwa 10 Hz und Werte, die nicht dauerhaft `0.0` bleiben.

## Optionaler Fallback-Test

Wenn `lanedetect_arm64` deaktiviert ist oder isoliert die nachgelagerte Regelkette getestet werden soll, kann man die Koeffizienten manuell publizieren:

```bash
ros2 topic pub -r 10 /camera/parabel/coefficients std_msgs/msg/Float32MultiArray "{data: [0.0, 0.0, 140.0]}"
```

Diesen Fallback nicht parallel zu `lanedetect_arm64` verwenden, sonst konkurrieren zwei Publisher auf demselben Topic.

## Fertig-Kriterium

Der Migrationsstand kann erst als verifiziert gelten, wenn:

- der Build inklusive `lanedetect_arm64` durchläuft,
- der Launch ohne direkten Node-Absturz startet,
- `/camera/parabel/coefficients` live publiziert wird,
- `/DataPreprocessed/Camera/distanceMid` live mitläuft und nicht eingefroren bleibt,
- Unity Aktorbefehle über `/simulator/actuator` zurückbekommt.
