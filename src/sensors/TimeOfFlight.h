#ifndef TIME_OF_FLIGHT_H
#define TIME_OF_FLIGHT_H

#include <vl53l4cx_class.h>
#include "Sensor.h"

class TimeOfFlight : public Sensor {
public:
    TimeOfFlight();
    void begin() override;
    void update() override;
private:
    VL53L4CX sensor_vl53l4cx_sat;
};

#endif // TIME_OF_FLIGHT_H