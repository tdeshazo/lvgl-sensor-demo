#include "Gesture.h"
#include "../ui/ui.h"

Gesture::Gesture() {
}

void Gesture::begin() {
    while (paj.begin() != 0){
        Serial.println("PAJ7620U2 failed to initialize!");
      }
      Serial.println("PAJ7620U2 initialized!");

      // Gesture mode will be entered once proximity mode senses something close
      paj.setGestureHighRate(true);
}

void Gesture::update() {
    DFRobot_PAJ7620U2::eGesture_t gesture = paj.getGesture();

    if(gesture != paj.eGestureNone){
        lastGestureTime = millis();  // Update the timestamp
        switch (gesture) {
            case paj.eGestureRight:
                lv_label_set_text(objects.gesture_label, "Right");;
                break;
            case paj.eGestureLeft:
                lv_label_set_text(objects.gesture_label, "Left");
                break;
            case paj.eGestureUp:
                lv_label_set_text(objects.gesture_label, "Up");
                break;
            case paj.eGestureDown:
            lv_label_set_text(objects.gesture_label, "Down");
                break;
            case paj.eGestureForward:
                lv_label_set_text(objects.gesture_label, "Forward");
                break;
            case paj.eGestureBackward:
                lv_label_set_text(objects.gesture_label, "Backward");
                break;
            case paj.eGestureClockwise:
                lv_label_set_text(objects.gesture_label, "Clockwise");
                break;
            case paj.eGestureAntiClockwise:
                lv_label_set_text(objects.gesture_label, "Counter Clockwise");
                break;
        }
    } else if (millis() - lastGestureTime > 2000) {
        lv_label_set_text(objects.gesture_label, "");
    }

}
