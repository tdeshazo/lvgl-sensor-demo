#ifndef INFRARED_FORK_H
#define INFRARED_FORK_H

#include <Arduino.h>
#include "Sensor.h"

struct ForkData {
    bool sensorVal;
    uint8_t count;
    unsigned long elapsedTime;
};

class InfraredFork : public Sensor {
public:
    InfraredFork();
    void begin() override;
    void update() override;
private:
    bool lastVal;
    unsigned long lastTime;
    uint16_t count;
    ForkData readSensor();
};

#endif // INFRARED_FORK_H