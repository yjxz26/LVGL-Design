#include "ui.h"
#include "ui_anim.h"
#include "ui_event.h"
#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

// 透明度动画回调函数
void anim_set_opa_cb(void * obj, int32_t v) {
    lv_obj_set_style_opa((lv_obj_t *)obj, (lv_opa_t)v, LV_PART_MAIN);
}

// 隐藏动画回调函数
void hide_after_anim_cb(lv_anim_t * a) {
    lv_obj_t * obj = (lv_obj_t *)a->var;   // 获取动画作用的对象
    lv_obj_add_flag(obj, LV_OBJ_FLAG_HIDDEN);   // 隐藏它
}

// 显示主屏幕动画回调函数
void show_main_screen_anim_cb(lv_anim_t * a) {
    if(obj_AI_Mode != NULL) {
        lv_obj_del(obj_AI_Mode);
        obj_AI_Mode = NULL;
    }   else if(obj_Wash_Mode != NULL) {
        lv_obj_del(obj_Wash_Mode);
        obj_Wash_Mode = NULL;
    }   else if(obj_Wash_Data != NULL) {
        lv_obj_del(obj_Wash_Data);
        obj_Wash_Data = NULL;
    }   else if(obj_Setting != NULL) {
        lv_obj_del(obj_Setting);
        obj_Setting = NULL;
    }

    if(obj_Back != NULL) {
        lv_obj_del(obj_Back);
        obj_Back = NULL;
    }
    if(obj_top != NULL) {
        lv_anim_t obj_t;
        lv_anim_init(&obj_t);
        lv_anim_set_var(&obj_t, obj_top);
        lv_anim_set_values(&obj_t, -250, -210);
        lv_anim_set_exec_cb(&obj_t, (lv_anim_exec_xcb_t)lv_obj_set_y);
        lv_anim_set_time(&obj_t, 300);
        lv_anim_set_path_cb(&obj_t, lv_anim_path_ease_in_out);
        lv_anim_start(&obj_t);
    }
    if(obj1 != NULL) {
        lv_obj_clear_flag(obj1, LV_OBJ_FLAG_HIDDEN);
        lv_obj_set_y(obj1, 75);
        lv_obj_set_style_opa(obj1, LV_OPA_TRANSP, LV_PART_MAIN);

        lv_anim_t y1, opa1;

        lv_anim_init(&y1);
        lv_anim_set_var(&y1, obj1);
        lv_anim_set_values(&y1, 75, 55);
        lv_anim_set_exec_cb(&y1, (lv_anim_exec_xcb_t)lv_obj_set_y);
        lv_anim_set_time(&y1, 300);
        lv_anim_set_path_cb(&y1, lv_anim_path_ease_out);
        lv_anim_start(&y1);

        lv_anim_init(&opa1);
        lv_anim_set_var(&opa1, obj1);
        lv_anim_set_values(&opa1, LV_OPA_TRANSP, LV_OPA_COVER);
        lv_anim_set_exec_cb(&opa1, anim_set_opa_cb);
        lv_anim_set_time(&opa1, 300);
        lv_anim_set_path_cb(&opa1, lv_anim_path_ease_out);
        lv_anim_start(&opa1);
    }
    if(obj2 != NULL) {
        lv_obj_clear_flag(obj2, LV_OBJ_FLAG_HIDDEN);
        lv_obj_set_y(obj2, 275);
        lv_obj_set_style_opa(obj2, LV_OPA_TRANSP, LV_PART_MAIN);

        lv_anim_t y2;
        lv_anim_init(&y2);
        lv_anim_set_var(&y2, obj2);
        lv_anim_set_values(&y2, 275, 255);
        lv_anim_set_exec_cb(&y2, (lv_anim_exec_xcb_t)lv_obj_set_y);
        lv_anim_set_time(&y2, 300);
        lv_anim_start(&y2);

        lv_anim_t opa2;
        lv_anim_init(&opa2);
        lv_anim_set_var(&opa2, obj2);
        lv_anim_set_values(&opa2, LV_OPA_TRANSP, LV_OPA_COVER);
        lv_anim_set_exec_cb(&opa2, anim_set_opa_cb);
        lv_anim_set_time(&opa2, 300);
        lv_anim_start(&opa2);
    }
    if(obj3 != NULL) {
        lv_obj_clear_flag(obj3, LV_OBJ_FLAG_HIDDEN);
        lv_obj_set_y(obj3, 275);
        lv_obj_set_style_opa(obj3, LV_OPA_TRANSP, LV_PART_MAIN);

        lv_anim_t y3;
        lv_anim_init(&y3);
        lv_anim_set_var(&y3, obj3);
        lv_anim_set_values(&y3, 275, 255);
        lv_anim_set_exec_cb(&y3, (lv_anim_exec_xcb_t)lv_obj_set_y);
        lv_anim_set_time(&y3, 300);
        lv_anim_start(&y3);

        lv_anim_t opa3;
        lv_anim_init(&opa3);
        lv_anim_set_var(&opa3, obj3);
        lv_anim_set_values(&opa3, LV_OPA_TRANSP, LV_OPA_COVER);
        lv_anim_set_exec_cb(&opa3, anim_set_opa_cb);
        lv_anim_set_time(&opa3, 300);
        lv_anim_start(&opa3);
    }
    if(obj4 != NULL) {
        lv_obj_clear_flag(obj4, LV_OBJ_FLAG_HIDDEN);
        lv_obj_set_y(obj4, 275);
        lv_obj_set_style_opa(obj4, LV_OPA_TRANSP, LV_PART_MAIN);

        lv_anim_t y4;
        lv_anim_init(&y4);
        lv_anim_set_var(&y4, obj4);
        lv_anim_set_values(&y4, 275, 255);
        lv_anim_set_exec_cb(&y4, (lv_anim_exec_xcb_t)lv_obj_set_y);
        lv_anim_set_time(&y4, 300);
        lv_anim_start(&y4);

        lv_anim_t opa4;
        lv_anim_init(&opa4);
        lv_anim_set_var(&opa4, obj4);
        lv_anim_set_values(&opa4, LV_OPA_TRANSP, LV_OPA_COVER);
        lv_anim_set_exec_cb(&opa4, anim_set_opa_cb);
        lv_anim_set_time(&opa4, 300);
        lv_anim_start(&opa4);
    }
    if(image_WIFI != NULL) {
        lv_obj_clear_flag(image_WIFI, LV_OBJ_FLAG_HIDDEN);
        lv_obj_align(image_WIFI, LV_ALIGN_OUT_LEFT_TOP, 25, 206);
        lv_obj_set_style_opa(image_WIFI, LV_OPA_TRANSP, LV_PART_MAIN);

        lv_anim_t image_WIFI_show;
        lv_anim_init(&image_WIFI_show);
        lv_anim_set_var(&image_WIFI_show, image_WIFI);
        lv_anim_set_values(&image_WIFI_show, LV_OPA_TRANSP, LV_OPA_COVER);
        lv_anim_set_exec_cb(&image_WIFI_show, anim_set_opa_cb);
        lv_anim_set_time(&image_WIFI_show, 300);
        lv_anim_start(&image_WIFI_show);
    }
    if(image_Phone_Connect != NULL) {
        lv_obj_clear_flag(image_Phone_Connect, LV_OBJ_FLAG_HIDDEN);
        lv_obj_align(image_Phone_Connect, LV_ALIGN_OUT_LEFT_TOP, 75, 206);
        lv_obj_set_style_opa(image_Phone_Connect, LV_OPA_TRANSP, LV_PART_MAIN);

        lv_anim_t image_Phone_Connect_show;
        lv_anim_init(&image_Phone_Connect_show);
        lv_anim_set_var(&image_Phone_Connect_show, image_Phone_Connect);
        lv_anim_set_values(&image_Phone_Connect_show, LV_OPA_TRANSP, LV_OPA_COVER);
        lv_anim_set_exec_cb(&image_Phone_Connect_show, anim_set_opa_cb);
        lv_anim_set_time(&image_Phone_Connect_show, 300);
        lv_anim_start(&image_Phone_Connect_show);
    }
    if(image_Ecoing != NULL) {
        lv_obj_clear_flag(image_Ecoing, LV_OBJ_FLAG_HIDDEN);
        lv_obj_align(image_Ecoing, LV_ALIGN_OUT_LEFT_TOP, 130, 206);
        lv_obj_set_style_opa(image_Ecoing, LV_OPA_TRANSP, LV_PART_MAIN);

        lv_anim_t image_Ecoing_show;
        lv_anim_init(&image_Ecoing_show);
        lv_anim_set_var(&image_Ecoing_show, image_Ecoing);
        lv_anim_set_values(&image_Ecoing_show, LV_OPA_TRANSP, LV_OPA_COVER);
        lv_anim_set_exec_cb(&image_Ecoing_show, anim_set_opa_cb);
        lv_anim_set_time(&image_Ecoing_show, 300);
        lv_anim_start(&image_Ecoing_show);
    }
}

// 隐藏主屏幕动画回调函数
void hide_main_screen_anim_cb(void) {
    if (obj_num != 128) {
        if(obj_top != NULL) {
            lv_anim_t obj_t;
            lv_anim_init(&obj_t);
            lv_anim_set_var(&obj_t, obj_top);
            lv_anim_set_values(&obj_t, -210, -250);        // 起始 y=0，终点 y=-60（上移）
            lv_anim_set_exec_cb(&obj_t, (lv_anim_exec_xcb_t)lv_obj_set_y);
            lv_anim_set_time(&obj_t, 300);             // 正向 0.25 秒
            lv_anim_set_path_cb(&obj_t, lv_anim_path_ease_in_out);
            lv_anim_set_ready_cb(&obj_t, show_obj_Mode_cb);
            lv_anim_start(&obj_t);
        }
    }
    if(obj1 != NULL) {
        lv_anim_t obj_1;
        lv_anim_init(&obj_1);
        lv_anim_set_var(&obj_1, obj1);
        lv_anim_set_values(&obj_1, 55, 75);
        lv_anim_set_exec_cb(&obj_1, (lv_anim_exec_xcb_t)lv_obj_set_y);
        lv_anim_set_time(&obj_1, 300);
        lv_anim_set_path_cb(&obj_1, lv_anim_path_ease_in_out);
        lv_anim_start(&obj_1);

        lv_anim_t fade_out;
        lv_anim_init(&fade_out);
        lv_anim_set_var(&fade_out, obj1);
        lv_anim_set_values(&fade_out, LV_OPA_COVER, LV_OPA_TRANSP);
        lv_anim_set_exec_cb(&fade_out, anim_set_opa_cb);
        lv_anim_set_time(&fade_out, 300);                    // 与移动时间一致
        lv_anim_set_path_cb(&fade_out, lv_anim_path_ease_in_out);
        lv_anim_set_ready_cb(&fade_out, hide_after_anim_cb); // 淡出结束后隐藏
        lv_anim_start(&fade_out);
    }

    if(obj2 != NULL) {
    lv_anim_t obj_2;
    lv_anim_init(&obj_2);
    lv_anim_set_var(&obj_2, obj2);
    lv_anim_set_values(&obj_2, 255, 275);
    lv_anim_set_exec_cb(&obj_2, (lv_anim_exec_xcb_t)lv_obj_set_y);
    lv_anim_set_time(&obj_2, 300);
    lv_anim_set_path_cb(&obj_2, lv_anim_path_ease_in_out);
    lv_anim_start(&obj_2);

    lv_anim_t fade_out;
    lv_anim_init(&fade_out);
    lv_anim_set_var(&fade_out, obj2);
    lv_anim_set_values(&fade_out, LV_OPA_COVER, LV_OPA_TRANSP);
    lv_anim_set_exec_cb(&fade_out, anim_set_opa_cb);
    lv_anim_set_time(&fade_out, 300);                    // 与移动时间一致
    lv_anim_set_path_cb(&fade_out, lv_anim_path_ease_in_out);
    lv_anim_set_ready_cb(&fade_out, hide_after_anim_cb); // 淡出结束后隐藏
    lv_anim_start(&fade_out);
    }
    if(obj3 != NULL) {
    lv_anim_t obj_3;
    lv_anim_init(&obj_3);
    lv_anim_set_var(&obj_3, obj3);
    lv_anim_set_values(&obj_3, 255, 275);
    lv_anim_set_exec_cb(&obj_3, (lv_anim_exec_xcb_t)lv_obj_set_y);
    lv_anim_set_time(&obj_3, 300);
    lv_anim_set_path_cb(&obj_3, lv_anim_path_ease_in_out);
    lv_anim_start(&obj_3);

    lv_anim_t fade_out;
    lv_anim_init(&fade_out);
    lv_anim_set_var(&fade_out, obj3);
    lv_anim_set_values(&fade_out, LV_OPA_COVER, LV_OPA_TRANSP);
    lv_anim_set_exec_cb(&fade_out, anim_set_opa_cb);
    lv_anim_set_time(&fade_out, 300);                    // 与移动时间一致
    lv_anim_set_path_cb(&fade_out, lv_anim_path_ease_in_out);
    lv_anim_set_ready_cb(&fade_out, hide_after_anim_cb); // 淡出结束后隐藏
    lv_anim_start(&fade_out);
    }

    if(obj4 != NULL) {
    lv_anim_t obj_4;
    lv_anim_init(&obj_4);
    lv_anim_set_var(&obj_4, obj4);
    lv_anim_set_values(&obj_4, 255, 275);
    lv_anim_set_exec_cb(&obj_4, (lv_anim_exec_xcb_t)lv_obj_set_y);
    lv_anim_set_time(&obj_4, 300);
    lv_anim_set_path_cb(&obj_4, lv_anim_path_ease_in_out);
    lv_anim_start(&obj_4);

    lv_anim_t fade_out;
    lv_anim_init(&fade_out);
    lv_anim_set_var(&fade_out, obj4);
    lv_anim_set_values(&fade_out, LV_OPA_COVER, LV_OPA_TRANSP);
    lv_anim_set_exec_cb(&fade_out, anim_set_opa_cb);
    lv_anim_set_time(&fade_out, 300);                    // 与移动时间一致
    lv_anim_set_path_cb(&fade_out, lv_anim_path_ease_in_out);
    lv_anim_set_ready_cb(&fade_out, hide_after_anim_cb); // 淡出结束后隐藏
    lv_anim_start(&fade_out);
    }

    lv_anim_t image_WIFI_out;
    lv_anim_init(&image_WIFI_out);
    lv_anim_set_var(&image_WIFI_out, image_WIFI);
    lv_anim_set_values(&image_WIFI_out, LV_OPA_COVER, LV_OPA_TRANSP);
    lv_anim_set_exec_cb(&image_WIFI_out, anim_set_opa_cb);
    lv_anim_set_time(&image_WIFI_out, 300);
    lv_anim_set_ready_cb(&image_WIFI_out, hide_after_anim_cb);  // ✅ 动画完自动隐藏
    lv_anim_start(&image_WIFI_out);

    lv_anim_t image_Phone_Connect_out;
    lv_anim_init(&image_Phone_Connect_out);
    lv_anim_set_var(&image_Phone_Connect_out, image_Phone_Connect);
    lv_anim_set_values(&image_Phone_Connect_out, LV_OPA_COVER, LV_OPA_TRANSP);
    lv_anim_set_exec_cb(&image_Phone_Connect_out, anim_set_opa_cb);
    lv_anim_set_time(&image_Phone_Connect_out, 300);
    lv_anim_set_ready_cb(&image_Phone_Connect_out, hide_after_anim_cb);  // ✅ 动画完自动隐藏
    lv_anim_start(&image_Phone_Connect_out);

    lv_anim_t image_Ecoing_out;
    lv_anim_init(&image_Ecoing_out);
    lv_anim_set_var(&image_Ecoing_out, image_Ecoing);
    lv_anim_set_values(&image_Ecoing_out, LV_OPA_COVER, LV_OPA_TRANSP);
    lv_anim_set_exec_cb(&image_Ecoing_out, anim_set_opa_cb);
    lv_anim_set_time(&image_Ecoing_out, 300);
    lv_anim_set_ready_cb(&image_Ecoing_out, hide_after_anim_cb);  // ✅ 动画完自动隐藏
    lv_anim_start(&image_Ecoing_out);
}

// 显示obj_top动画回调函数
void show_obj_top_anim_cb(void) {
    if(obj_top != NULL) {
        lv_anim_t anim_top;
        lv_anim_init(&anim_top);
        lv_anim_set_var(&anim_top, obj_top);
        lv_anim_set_values(&anim_top, -210, -250);        // 上移复位
        lv_anim_set_exec_cb(&anim_top, (lv_anim_exec_xcb_t)lv_obj_set_y);
        lv_anim_set_time(&anim_top, 300);
        lv_anim_set_path_cb(&anim_top, lv_anim_path_ease_in_out);
        lv_anim_start(&anim_top);
    }
}

// 隐藏obj_top动画回调函数
void hide_obj_top_anim_cb(void) {
    if(obj_top != NULL) {
        lv_anim_t anim_top;
        lv_anim_init(&anim_top);
        lv_anim_set_var(&anim_top, obj_top);
        lv_anim_set_values(&anim_top, -250, -210);
        lv_anim_set_exec_cb(&anim_top, (lv_anim_exec_xcb_t)lv_obj_set_y);
        lv_anim_set_time(&anim_top, 300);
        lv_anim_set_path_cb(&anim_top, lv_anim_path_ease_in_out);
        lv_anim_start(&anim_top);
    }
}

// 🔥 通用颜色动画回调（从 user_data 读取颜色）
void color_anim_cb(void *var, int32_t v) {
    lv_obj_t *obj = (lv_obj_t *)var;
    lv_color_t result = lv_color_mix(cc2, cc1, (lv_opa_t)v);
    lv_obj_set_style_bg_color(obj, result, LV_PART_MAIN);
}

// 显示启动画面动画回调函数
void show_start_cb(void){
    if(obj_top != NULL) {
        lv_anim_t a;
        lv_anim_init(&a);
        lv_anim_set_var(&a, obj_top);
        lv_anim_set_values(&a, -210, 0);        // 起始 y=0，终点 y=-60（上移）
        lv_anim_set_exec_cb(&a, (lv_anim_exec_xcb_t)lv_obj_set_y);
        lv_anim_set_time(&a, 800);             // 正向 0.25 秒
        lv_anim_set_path_cb(&a, lv_anim_path_ease_in_out);
        lv_anim_start(&a);

        cc1 = lv_color_hex(0x1D1D2E);
        cc2 = lv_color_hex(0x1C5DC4);

        lv_anim_t color_a;
        lv_anim_init(&color_a);
        lv_anim_set_var(&color_a, obj_top);
        lv_anim_set_values(&color_a, 0, 255);
        lv_anim_set_exec_cb(&color_a, color_anim_cb);  // 用简化版回调
        lv_anim_set_time(&color_a, 800);
        lv_anim_start(&color_a);
    }
}
