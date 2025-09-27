#ifndef SPECRTAL_H
#define SPECRTAL_H

#include "Sensor.h"
#include <Wire.h>
#include <Adafruit_AS7341.h>
#include <lvgl.h>

class Spectral : public Sensor {
public:
    Spectral();
    void begin() override;
    void update() override;
private:
    Adafruit_AS7341 as7341;
    // lv_obj_t* bars[8];
};

#endif // SPECRTAL_H