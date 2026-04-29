#ifndef UI_EVENT_H
#define UI_EVENT_H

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

extern bool g_style_transparent_btn_inited;
extern bool g_ui_inited;
extern lv_style_t g_style_transparent_btn;  // 改为全局静态，避免重复分配

// AI_Mode画面返回按钮回调函数
void hide_obj_Mode_cb(lv_event_t * e);

// AI_Mode画面弹出动画回调函数
void show_obj_Mode_cb(lv_anim_t * a);

// ===== 按键事件回调函数 =====
void btn_ai_event_cb(lv_event_t * e);

void btn_clean_event_cb(lv_event_t * e);

void btn_wifi_event_cb(lv_event_t * e);

void btn_setting_event_cb(lv_event_t * e);

void btn_start_event_cb(lv_event_t * e);


#endif
