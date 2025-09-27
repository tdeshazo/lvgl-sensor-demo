#ifndef LVGL_DRIVER_H
#define LVGL_DRIVER_H

#include <lvgl.h>
#include <Arduino_GFX_Library.h>
#include "../pincfg.h"
#include "../dispcfg.h"
#include "AXS15231B_touch.h"

// Extern declarations for global objects
extern Arduino_DataBus *bus;
extern Arduino_GFX *g;
extern Arduino_Canvas *gfx;
extern AXS15231B_Touch touch;

// Function to initialize the display, touch, and LVGL drivers
void lvgl_driver_init();

#endif // LVGL_DRIVER_H
