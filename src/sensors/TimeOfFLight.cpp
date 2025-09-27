#include "TimeOfFlight.h"
#include "../ui/ui.h"

TimeOfFlight::TimeOfFlight() {
}

void TimeOfFlight::begin() {
    sensor_vl53l4cx_sat.setI2cDevice(&Wire);
    sensor_vl53l4cx_sat.begin();
    
    VL53L4CX_Error error = sensor_vl53l4cx_sat.InitSensor(VL53L4CX_DEFAULT_DEVICE_ADDRESS);
    sensor_vl53l4cx_sat.VL53L4CX_StartMeasurement();
}

void  TimeOfFlight::update() {

    VL53L4CX_MultiRangingData_t MultiRangingData;
    uint8_t NewDataReady = 0;
    int status;
  
    do {
      status = sensor_vl53l4cx_sat.VL53L4CX_GetMeasurementDataReady(&NewDataReady);
    } while (!NewDataReady);

    if ((!status) && (NewDataReady != 0)) {
      status = sensor_vl53l4cx_sat.VL53L4CX_GetMultiRangingData(&MultiRangingData);
      int no_of_object_found = MultiRangingData.NumberOfObjectsFound;

      for (int j = 0; j < no_of_object_found; j++) {
        if (MultiRangingData.RangeData[j].RangeStatus == VL53L4CX_RANGESTATUS_RANGE_VALID ||
            MultiRangingData.RangeData[j].RangeStatus == VL53L4CX_RANGESTATUS_RANGE_VALID_MERGED_PULSE) {
            lv_label_set_text_fmt(objects.distance_label, "%d mm", MultiRangingData.RangeData[j].RangeMilliMeter);
            lv_bar_set_value(objects.distance_bar, MultiRangingData.RangeData[j].RangeMilliMeter, LV_ANIM_ON);
            }
        }

      if (status == 0) {
        status = sensor_vl53l4cx_sat.VL53L4CX_ClearInterruptAndStartMeasurement();
      }
    }
  
}