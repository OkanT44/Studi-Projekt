# Projektdokumentation: ROS1-zu-ROS2-Migration

## Projektstand

Das Studienprojekt migriert die Fahrzeugsoftware und die Simulatoranbindung von ROS 1 auf ROS 2 Humble. Der aktuelle Stand ist: Die Migration ist im Code vorbereitet, die abschließende Build- und Runtime-Verifikation in einer ROS2-/Docker-Umgebung steht noch aus.

Als "fertig" gilt der Stand erst, wenn `lanedetect_arm64` erfolgreich mit `colcon` baut, der Standard-Launch startet und die Runtime-Checks zeigen, dass `/camera/parabel/coefficients` publiziert wird und `/DataPreprocessed/Camera/distanceMid` nicht mehr eingefroren bleibt.

## Was migriert wurde

- Catkin-/ROS1-Buildstrukturen wurden auf `ament_cmake` und `colcon` umgestellt.
- Handgeschriebene C++-Nodes wurden auf ROS2-APIs mit `rclcpp` portiert.
- Eigene Nachrichtenpakete (`simulator_msgs`, `itmoves_msgs`) wurden für ROS2 aufgebaut.
- Launch-Dateien wurden auf das Python-Launchsystem von ROS2 migriert.
- Die Unity-Simulatoranbindung läuft über ROS-TCP-Connector und `ros_tcp_endpoint`.
- `preprocessing` verarbeitet Kamerabilder und publiziert Zwischenbilder wie `/Camera/Image/birdsview`.
- `lanedetect` berechnet aus Spurkoeffizienten die Spurabstände und publiziert unter anderem `/DataPreprocessed/Camera/distanceMid`.
- `steeringcontroller`, `velocitycontroller` und `dataio` bilden die Regelungs- und Aktorkette.
- Die Simulink/MATLAB-Coder-generierte Spurerkennung `lanedetect_arm64` wurde von ROS1-Adaptercode auf ROS2-Adaptercode umgestellt.
- `lanedetect_arm64` wird nicht mehr im Build ignoriert und ist im Launch wieder als `lanedetect_arm64_node` eingebunden.
- Die doppelte Aufnahme derselben Source-Dateien in der `lanedetect_arm64`-CMake-Konfiguration wurde entfernt.
- Lokale Claude-Einstellungen werden über `.gitignore` vom Repository ferngehalten.

## Zentrale Topic-Kette

```text
Unity / Simulator
  -> /simulator/camera
  -> preprocessing
  -> /Camera/Image/birdsview
  -> lanedetect_arm64
  -> /camera/parabel/coefficients
  -> lanedetect
  -> /DataPreprocessed/Camera/distanceMid
  -> steeringcontroller
  -> dataio
  -> /simulator/actuator
  -> Unity / Simulator
```

## Wichtige Pakete

| Paket | Aufgabe |
|---|---|
| `simulator_msgs` | Nachrichten zwischen Unity und ROS |
| `itmoves_msgs` | projektspezifische Fahrzeugnachrichten |
| `itmoves` | Launchpaket |
| `preprocessing` | Kameradekodierung und Bildvorverarbeitung |
| `lanedetect_arm64` | Simulink-generierte Spurpolynom-Erkennung |
| `lanedetect` | Auswertung der Spurkoeffizienten, Abstandswerte, Diagnosebild |
| `steeringcontroller` | Querregelung |
| `velocitycontroller` | Geschwindigkeitsvorgabe |
| `dataio` | Ausgabe der Stellgrößen an den Simulator |

## Offene Verifikation

Die folgenden Punkte müssen in Docker/Ubuntu mit ROS2 Humble geprüft werden:

- `./smart_build.bash` läuft vollständig durch.
- Alternativ baut gezielt:

```bash
colcon build --symlink-install --merge-install --packages-select lanedetect_arm64
```

- `ros2 pkg executables lanedetect_arm64` zeigt `lanedetect_arm64_node`.
- `ros2 launch itmoves run_car_simulated.launch.py` startet ohne direkten Absturz von `Spurerkennung`.
- `/camera/parabel/coefficients` hat mindestens einen Publisher und liefert plausible Werte.
- `/DataPreprocessed/Camera/distanceMid` läuft mit etwa 10 Hz und bleibt nicht konstant `0.0`.

## Siehe Auch

Die konkrete Build- und Startanleitung steht in [RUN.md](RUN.md).
