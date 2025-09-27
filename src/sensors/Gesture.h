#ifndef GESTURE_H
#define GESTURE_H

#include <DFRobot_PAJ7620U2.h>
#include "Sensor.h"

class Gesture : public Sensor {
public:
    Gesture();
    void begin() override;
    void update() override;
private:
    DFRobot_PAJ7620U2 paj;
    char* readSensor();
    unsigned long lastGestureTime = 0;
};

#endif // GESTURE_H