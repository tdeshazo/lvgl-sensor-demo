#include <Arduino.h>
#include "Spectral.h"
#include "pincfg.h"
#include "../ui/ui.h"

Spectral::Spectral() {}

void Spectral::begin() {
    if (!as7341.begin()){
        Serial.println("Could not find AS7341");
    } else {
        Serial.println("AS7341 Connected!");
    }
    as7341.setATIME(100);
    as7341.setASTEP(100);
    as7341.setGain(AS7341_GAIN_256X);
    as7341.setLEDCurrent(4); // 4mA // set this to turn on/off based on switch later!

    pinMode(SPECTRAL_BTN_OUT, OUTPUT);
    pinMode(SPECTRAL_BTN_IN, INPUT_PULLUP);
    digitalWrite(SPECTRAL_BTN_OUT, LOW);
}

void Spectral::update() {

    as7341.enableLED(!digitalRead(SPECTRAL_BTN_IN));
   
    uint16_t readings[12];
    if (!as7341.readAllChannels(readings)){
      Serial.println("Error reading all channels!");
      return;
    }

    lv_bar_set_value(objects.bar_680, readings[9], LV_ANIM_ON);
    lv_bar_set_value(objects.bar_630, readings[8], LV_ANIM_ON);
    lv_bar_set_value(objects.bar_590, readings[7], LV_ANIM_ON);
    lv_bar_set_value(objects.bar_555, readings[6], LV_ANIM_ON);
    lv_bar_set_value(objects.bar_515, readings[3], LV_ANIM_ON);
    lv_bar_set_value(objects.bar_480, readings[2], LV_ANIM_ON);
    lv_bar_set_value(objects.bar_445, readings[1], LV_ANIM_ON);
    lv_bar_set_value(objects.bar_415, readings[0], LV_ANIM_ON);
}