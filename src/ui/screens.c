#include <string.h>

#include "screens.h"
#include "images.h"
#include "fonts.h"
#include "actions.h"
#include "vars.h"
#include "styles.h"
#include "ui.h"

#include <string.h>

objects_t objects;
lv_obj_t *tick_value_change_obj;

void create_screen_main() {
    lv_obj_t *obj = lv_obj_create(0);
    objects.main = obj;
    lv_obj_set_pos(obj, 0, 0);
    lv_obj_set_size(obj, 480, 320);
    lv_obj_set_style_pad_top(obj, 2, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(obj, 2, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(obj, 2, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(obj, 2, LV_PART_MAIN | LV_STATE_DEFAULT);
    {
        lv_obj_t *parent_obj = obj;
        {
            // fork_panel
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.fork_panel = obj;
            lv_obj_set_pos(obj, 0, 0);
            lv_obj_set_size(obj, 240, 160);
            lv_obj_clear_flag(obj, LV_OBJ_FLAG_CLICKABLE|LV_OBJ_FLAG_SCROLLABLE);
            lv_obj_set_style_align(obj, LV_ALIGN_TOP_LEFT, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_transform_width(obj, -5, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_transform_height(obj, -5, LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    // fork_title
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.fork_title = obj;
                    lv_obj_set_pos(obj, 0, -7);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_label_set_text(obj, "Infrared Breakbeam");
                    lv_obj_set_style_text_color(obj, lv_color_hex(0xff0099f3), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_font(obj, &lv_font_montserrat_22, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_letter_space(obj, -1, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_align(obj, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_align(obj, LV_ALIGN_TOP_MID, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // fork_count
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.fork_count = obj;
                    lv_obj_set_pos(obj, 40, 110);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_label_set_text(obj, "Count");
                }
                {
                    // fork_time
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.fork_time = obj;
                    lv_obj_set_pos(obj, 108, 110);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_label_set_text(obj, "Elapsed");
                }
                {
                    // fork_state
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.fork_state = obj;
                    lv_obj_set_pos(obj, 5, 0);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_label_set_text(obj, "State");
                    lv_obj_set_style_text_font(obj, &lv_font_montserrat_34, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_pad_top(obj, 5, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_pad_bottom(obj, 5, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_pad_left(obj, 5, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_pad_right(obj, 5, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_align(obj, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_radius(obj, 7, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_align(obj, LV_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_min_width(obj, 189, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
            }
        }
        {
            // gesture_panel
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.gesture_panel = obj;
            lv_obj_set_pos(obj, 0, 0);
            lv_obj_set_size(obj, 240, 160);
            lv_obj_clear_flag(obj, LV_OBJ_FLAG_CLICKABLE|LV_OBJ_FLAG_SCROLLABLE);
            lv_obj_set_style_align(obj, LV_ALIGN_TOP_RIGHT, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_flex_main_place(obj, LV_FLEX_ALIGN_START, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_transform_width(obj, -5, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_transform_height(obj, -5, LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    // gesture_title
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.gesture_title = obj;
                    lv_obj_set_pos(obj, 0, -7);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_label_set_text(obj, "Gesture Sensor");
                    lv_obj_set_style_text_color(obj, lv_color_hex(0xff0099f3), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_font(obj, &lv_font_montserrat_22, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_letter_space(obj, -1, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_align(obj, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_align(obj, LV_ALIGN_TOP_MID, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // gesture_label
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.gesture_label = obj;
                    lv_obj_set_pos(obj, 0, 0);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_label_set_text(obj, "Gesture");
                    lv_obj_set_style_text_font(obj, &lv_font_montserrat_34, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_pad_top(obj, 5, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_pad_bottom(obj, 5, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_pad_left(obj, 5, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_pad_right(obj, 5, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_align(obj, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_radius(obj, 7, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_align(obj, LV_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_min_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
            }
        }
        {
            // distance_panel
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.distance_panel = obj;
            lv_obj_set_pos(obj, 0, 0);
            lv_obj_set_size(obj, 240, 160);
            lv_obj_clear_flag(obj, LV_OBJ_FLAG_CLICKABLE|LV_OBJ_FLAG_SCROLLABLE);
            lv_obj_set_style_align(obj, LV_ALIGN_BOTTOM_LEFT, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_flex_main_place(obj, LV_FLEX_ALIGN_START, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_transform_width(obj, -5, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_transform_height(obj, -5, LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    // distance_title
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.distance_title = obj;
                    lv_obj_set_pos(obj, 0, -7);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_label_set_text(obj, "Time of Flight Sensor");
                    lv_obj_set_style_text_color(obj, lv_color_hex(0xff0099f3), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_font(obj, &lv_font_montserrat_22, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_letter_space(obj, -1, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_align(obj, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_align(obj, LV_ALIGN_TOP_MID, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // distance_label
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.distance_label = obj;
                    lv_obj_set_pos(obj, 17, 44);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_label_set_text(obj, "Distance");
                    lv_obj_set_style_text_font(obj, &lv_font_montserrat_34, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_pad_top(obj, 5, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_pad_bottom(obj, 5, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_pad_left(obj, 5, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_pad_right(obj, 5, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_align(obj, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_radius(obj, 7, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_align(obj, LV_ALIGN_DEFAULT, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_min_width(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
            }
        }
        {
            // distance_bar
            lv_obj_t *obj = lv_bar_create(parent_obj);
            objects.distance_bar = obj;
            lv_obj_set_pos(obj, 35, 278);
            lv_obj_set_size(obj, 181, 10);
            lv_bar_set_range(obj, 0, 6000);
            lv_bar_set_value(obj, 25, LV_ANIM_ON);
        }
        {
            // spectral_panel
            lv_obj_t *obj = lv_obj_create(parent_obj);
            objects.spectral_panel = obj;
            lv_obj_set_pos(obj, 236, 0);
            lv_obj_set_size(obj, 240, 160);
            lv_obj_clear_flag(obj, LV_OBJ_FLAG_CLICKABLE|LV_OBJ_FLAG_SCROLLABLE);
            lv_obj_set_style_align(obj, LV_ALIGN_BOTTOM_LEFT, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_flex_main_place(obj, LV_FLEX_ALIGN_START, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_transform_width(obj, -5, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_transform_height(obj, -5, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_border_color(obj, lv_color_hex(0xff2f3237), LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    // spectral_title
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.spectral_title = obj;
                    lv_obj_set_pos(obj, 0, -7);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_label_set_text(obj, "Spectral Sensor");
                    lv_obj_set_style_text_color(obj, lv_color_hex(0xff0099f3), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_font(obj, &lv_font_montserrat_22, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_letter_space(obj, -1, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_align(obj, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_pad_top(obj, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_align(obj, LV_ALIGN_TOP_MID, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // bar_680
                    lv_obj_t *obj = lv_bar_create(parent_obj);
                    objects.bar_680 = obj;
                    lv_obj_set_pos(obj, 17, 22);
                    lv_obj_set_size(obj, 10, 90);
                    lv_bar_set_range(obj, 0, 3000);
                    lv_bar_set_value(obj, 300, LV_ANIM_ON);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xffff0000), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xffff0000), LV_PART_INDICATOR | LV_STATE_DEFAULT);
                }
                {
                    // bar_630
                    lv_obj_t *obj = lv_bar_create(parent_obj);
                    objects.bar_630 = obj;
                    lv_obj_set_pos(obj, 41, 21);
                    lv_obj_set_size(obj, 10, 90);
                    lv_bar_set_range(obj, 0, 3000);
                    lv_bar_set_value(obj, 500, LV_ANIM_ON);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xffff4f00), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xffff4f00), LV_PART_INDICATOR | LV_STATE_DEFAULT);
                }
                {
                    // bar_590
                    lv_obj_t *obj = lv_bar_create(parent_obj);
                    objects.bar_590 = obj;
                    lv_obj_set_pos(obj, 64, 21);
                    lv_obj_set_size(obj, 10, 90);
                    lv_bar_set_range(obj, 0, 3000);
                    lv_bar_set_value(obj, 700, LV_ANIM_ON);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xffffdf00), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xffffdf00), LV_PART_INDICATOR | LV_STATE_DEFAULT);
                }
                {
                    // bar_555
                    lv_obj_t *obj = lv_bar_create(parent_obj);
                    objects.bar_555 = obj;
                    lv_obj_set_pos(obj, 88, 21);
                    lv_obj_set_size(obj, 10, 90);
                    lv_bar_set_range(obj, 0, 3000);
                    lv_bar_set_value(obj, 25, LV_ANIM_ON);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xffb3ff00), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xffb3ff00), LV_PART_INDICATOR | LV_STATE_DEFAULT);
                }
                {
                    // bar_515
                    lv_obj_t *obj = lv_bar_create(parent_obj);
                    objects.bar_515 = obj;
                    lv_obj_set_pos(obj, 111, 21);
                    lv_obj_set_size(obj, 10, 90);
                    lv_bar_set_range(obj, 0, 3000);
                    lv_bar_set_value(obj, 25, LV_ANIM_ON);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1fff00), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff1fff00), LV_PART_INDICATOR | LV_STATE_DEFAULT);
                }
                {
                    // bar_480
                    lv_obj_t *obj = lv_bar_create(parent_obj);
                    objects.bar_480 = obj;
                    lv_obj_set_pos(obj, 135, 21);
                    lv_obj_set_size(obj, 10, 90);
                    lv_bar_set_range(obj, 0, 3000);
                    lv_bar_set_value(obj, 25, LV_ANIM_ON);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff00d5ff), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff00d5ff), LV_PART_INDICATOR | LV_STATE_DEFAULT);
                }
                {
                    // bar_445
                    lv_obj_t *obj = lv_bar_create(parent_obj);
                    objects.bar_445 = obj;
                    lv_obj_set_pos(obj, 158, 21);
                    lv_obj_set_size(obj, 10, 90);
                    lv_bar_set_range(obj, 0, 3000);
                    lv_bar_set_value(obj, 25, LV_ANIM_ON);
                    lv_obj_set_style_text_color(obj, lv_color_hex(0xff6f00ff), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff0028ff), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff0028ff), LV_PART_INDICATOR | LV_STATE_DEFAULT);
                }
                {
                    // bar_415
                    lv_obj_t *obj = lv_bar_create(parent_obj);
                    objects.bar_415 = obj;
                    lv_obj_set_pos(obj, 182, 21);
                    lv_obj_set_size(obj, 10, 90);
                    lv_bar_set_range(obj, 0, 3000);
                    lv_bar_set_value(obj, 25, LV_ANIM_ON);
                    lv_obj_set_style_text_color(obj, lv_color_hex(0xff6f00ff), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff7600ed), LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xff7600ed), LV_PART_INDICATOR | LV_STATE_DEFAULT);
                }
                {
                    // spectral_label_680
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.spectral_label_680 = obj;
                    lv_obj_set_pos(obj, 11, 113);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_label_set_text(obj, "680");
                    lv_obj_set_style_text_font(obj, &lv_font_montserrat_10, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_align(obj, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // spectral_label_630
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.spectral_label_630 = obj;
                    lv_obj_set_pos(obj, 36, 113);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_label_set_text(obj, "630");
                    lv_obj_set_style_text_font(obj, &lv_font_montserrat_10, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_align(obj, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // spectral_label_590
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.spectral_label_590 = obj;
                    lv_obj_set_pos(obj, 59, 113);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_label_set_text(obj, "590");
                    lv_obj_set_style_text_font(obj, &lv_font_montserrat_10, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_align(obj, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // spectral_label_515
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.spectral_label_515 = obj;
                    lv_obj_set_pos(obj, 107, 113);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_label_set_text(obj, "515");
                    lv_obj_set_style_text_font(obj, &lv_font_montserrat_10, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_align(obj, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // spectral_label_480
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.spectral_label_480 = obj;
                    lv_obj_set_pos(obj, 129, 113);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_label_set_text(obj, "480");
                    lv_obj_set_style_text_font(obj, &lv_font_montserrat_10, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_align(obj, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // spectral_label_445
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.spectral_label_445 = obj;
                    lv_obj_set_pos(obj, 152, 113);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_label_set_text(obj, "445");
                    lv_obj_set_style_text_font(obj, &lv_font_montserrat_10, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_align(obj, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // spectral_label_415
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.spectral_label_415 = obj;
                    lv_obj_set_pos(obj, 178, 113);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_label_set_text(obj, "415");
                    lv_obj_set_style_text_font(obj, &lv_font_montserrat_10, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_align(obj, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // spectral_label_555
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.spectral_label_555 = obj;
                    lv_obj_set_pos(obj, 85, 113);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_label_set_text(obj, "555");
                    lv_obj_set_style_text_font(obj, &lv_font_montserrat_10, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_align(obj, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
                {
                    // spectral_axis
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.spectral_axis = obj;
                    lv_obj_set_pos(obj, 67, 124);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_label_set_text(obj, "Wavelength (nm)");
                    lv_obj_set_style_text_font(obj, &lv_font_montserrat_8, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_align(obj, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_text_opa(obj, 100, LV_PART_MAIN | LV_STATE_DEFAULT);
                }
            }
        }
        {
            lv_obj_t *obj = lv_img_create(parent_obj);
            lv_obj_set_pos(obj, 309, 46);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_img_set_pivot(obj, 0, 0);
        }
    }
    
    tick_screen_main();
}

void tick_screen_main() {
}



typedef void (*tick_screen_func_t)();
tick_screen_func_t tick_screen_funcs[] = {
    tick_screen_main,
};
void tick_screen(int screen_index) {
    tick_screen_funcs[screen_index]();
}
void tick_screen_by_id(enum ScreensEnum screenId) {
    tick_screen_funcs[screenId - 1]();
}

void create_screens() {
    lv_disp_t *dispp = lv_disp_get_default();
    lv_theme_t *theme = lv_theme_default_init(dispp, lv_palette_main(LV_PALETTE_BLUE), lv_palette_main(LV_PALETTE_RED), true, LV_FONT_DEFAULT);
    lv_disp_set_theme(dispp, theme);
    
    create_screen_main();
}
