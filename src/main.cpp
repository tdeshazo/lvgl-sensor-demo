#include <Arduino.h>
#include <Wire.h>
#include "pincfg.h"
#include "interface/lvgl_driver.h"
#include "ui/ui.h"
#include "sensors/InfraredFork.h"
#include "sensors/TimeOfFlight.h"
#include "sensors/Spectral.h"
#include "sensors/Gesture.h"


const uint8_t NUM_SENSORS = 4;

Sensor *sensors[NUM_SENSORS] = {
    new TimeOfFlight(),
    new Gesture(),
    new Spectral(),
    new InfraredFork()
};

static void update_sensor_task(lv_timer_t * task)
{
    for (int i = 0; i < NUM_SENSORS; i++) {
        sensors[i]->update();
    }
}

void setup() {
    Serial.begin(115200);  

    // Initialize I²C with custom pins
    Wire.begin(Sensor_SDA, Sensor_SCL);  // SDA = 17, SCL = 18

    // Initialize LVGL Display
    lvgl_driver_init();
    ui_init();
    lv_bar_set_range(objects.distance_bar, 0, 4000);
    lv_task_handler();    // Process LVGL tasks
    gfx->flush();         // Refresh screen


    // Initialize sensors
    for (uint8_t i = 0; i < NUM_SENSORS; i++) {
        if (sensors[i]) {
            sensors[i]->begin();
        }
    }


    // Create a periodic task for sensor updates
    lv_timer_create(update_sensor_task, 50, NULL);
}

void loop() {
    lv_task_handler();    // Process LVGL tasks
    gfx->flush();         // Refresh screen
}
