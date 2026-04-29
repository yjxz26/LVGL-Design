#ifndef UI_ANIM_H
#define UI_ANIM_H

#include "lvgl/lvgl.h"

extern lv_obj_t *obj_top;
extern lv_obj_t *obj1;
extern lv_obj_t *obj2;
extern lv_obj_t *obj3;
extern lv_obj_t *obj4;
extern lv_obj_t *obj_AI_Mode;
extern lv_obj_t *obj_Wash_Mode;
extern lv_obj_t *obj_Wash_Data;
extern lv_obj_t *obj_Setting;

extern lv_obj_t *obj_Back;
extern lv_obj_t *label_back;

extern lv_obj_t *obj_top_label_AI_Mode;
extern lv_obj_t *obj_top_label_Wash_Mode;
extern lv_obj_t *obj_top_label_Wash_Data;
extern lv_obj_t *obj_top_label_Setting;
extern lv_obj_t *obj3_start_label;

extern lv_obj_t *image_WIFI;
extern lv_obj_t *image_Phone_Connect;
extern lv_obj_t *image_Ecoing;

extern lv_color_t cc1, cc2;

extern unsigned char obj_num;

// 透明度动画回调函数
void anim_set_opa_cb(void * obj, int32_t v);

// 隐藏动画回调函数
void hide_after_anim_cb(lv_anim_t * a);

// 显示主屏幕动画回调函数
void show_main_screen_anim_cb(lv_anim_t * a);

// 隐藏主屏幕动画回调函数
void hide_main_screen_anim_cb(void);

// 显示obj_top动画回调函数
void show_obj_top_anim_cb(void);

// 隐藏obj_top动画回调函数
void hide_obj_top_anim_cb(void);

void color_anim_cb(void *var, int32_t v);

void show_start_cb(void);

#endif
