# Constants
uint8 DRIVEMODE_FREEDRIVE=0
uint8 DRIVEMODE_PARKING=1
uint8 DRIVEMODE_OBSTACLE=2

std_msgs/Header header

uint8 drivemode
bool rcmode
Kinematic kinematic
geometry_msgs/Pose2D pose
ActuatorState actuators
SensorState sensors