#include <lvgl.h>
#include "InfraredFork.h"
#include "../pincfg.h"
#include "../ui/ui.h"

InfraredFork::InfraredFork() {
    count = 0;
    lastTime = 0;
    lastVal = HIGH;
}

void InfraredFork::begin() {
    pinMode(IRFORK_PIN, INPUT_PULLUP);
}

ForkData InfraredFork::readSensor() {
    ForkData forkData = {0};
    forkData.sensorVal = digitalRead(IRFORK_PIN);
    if (forkData.sensorVal != lastVal) {
        if (forkData.sensorVal == LOW) {
            unsigned long currentTime = millis();
            lastVal = forkData.sensorVal;
            forkData.elapsedTime = currentTime - lastTime;
            lastTime = currentTime;
            count++;
            forkData.count = count;
        }
    }
    return forkData;
}

void InfraredFork::update() {
    // Update the sensor values
    bool status = digitalRead(IRFORK_PIN);
    
    if (status == LOW) {
        lv_label_set_text(objects.fork_state, "BLOCKED");
    } else {
        lv_label_set_text(objects.fork_state, "CLEAR");
    }

    if (status != lastVal) {
        if (status == LOW) {
            unsigned long currentTime = millis();
            if (lastTime != 0) {
                unsigned long timeElapsed = currentTime - lastTime;
                char timeElapsedStr[32];
                snprintf(timeElapsedStr, sizeof(timeElapsedStr), "%lu ms", timeElapsed);
                lv_label_set_text(objects.fork_time, timeElapsedStr);
            }
            
            lastTime = currentTime;
            count++;
            lv_label_set_text_fmt(objects.fork_count, "%d", count);
        }
    }
    lastVal = status;
    // if (forkData.count > 0) {
    //     if (forkData.sensorVal == LOW) {
    //         lv_label_set_text(objects.fork_state, "BLOCKED");
    //     } else {
    //         lv_label_set_text(objects.fork_state, "CLEAR");
    //     }
    //     if (forkData.count > 0) {
    //         lv_label_set_text_fmt(objects.fork_count, "Count: %d", count);
    //     }
    //     lv_label_set_text_fmt(objects.fork_time, "Time: %d", forkData.elapsedTime);
    // }
}