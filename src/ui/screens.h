#ifndef EEZ_LVGL_UI_SCREENS_H
#define EEZ_LVGL_UI_SCREENS_H

#include <lvgl.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct _objects_t {
    lv_obj_t *main;
    lv_obj_t *fork_panel;
    lv_obj_t *fork_title;
    lv_obj_t *fork_count;
    lv_obj_t *fork_time;
    lv_obj_t *fork_state;
    lv_obj_t *gesture_panel;
    lv_obj_t *gesture_title;
    lv_obj_t *gesture_label;
    lv_obj_t *distance_panel;
    lv_obj_t *distance_title;
    lv_obj_t *distance_label;
    lv_obj_t *distance_bar;
    lv_obj_t *spectral_panel;
    lv_obj_t *spectral_title;
    lv_obj_t *bar_680;
    lv_obj_t *bar_630;
    lv_obj_t *bar_590;
    lv_obj_t *bar_555;
    lv_obj_t *bar_515;
    lv_obj_t *bar_480;
    lv_obj_t *bar_445;
    lv_obj_t *bar_415;
    lv_obj_t *spectral_label_680;
    lv_obj_t *spectral_label_630;
    lv_obj_t *spectral_label_590;
    lv_obj_t *spectral_label_515;
    lv_obj_t *spectral_label_480;
    lv_obj_t *spectral_label_445;
    lv_obj_t *spectral_label_415;
    lv_obj_t *spectral_label_555;
    lv_obj_t *spectral_axis;
} objects_t;

extern objects_t objects;

enum ScreensEnum {
    SCREEN_ID_MAIN = 1,
};

void create_screen_main();
void tick_screen_main();

void tick_screen_by_id(enum ScreensEnum screenId);
void tick_screen(int screen_index);

void create_screens();


#ifdef __cplusplus
}
#endif

#endif /*EEZ_LVGL_UI_SCREENS_H*/