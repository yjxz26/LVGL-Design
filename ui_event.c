#include "ui.h"
#include "ui_anim.h"
#include "ui_event.h"
#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

// 功能画面返回按钮回调函数
void hide_obj_Mode_cb(lv_event_t * e) {
    switch (obj_num) {
        case 1: {
            if(obj_AI_Mode == NULL) {
                return;
            }

            // ===== 1.隐藏obj_top =====
            show_obj_top_anim_cb();

            // ===== 2. AI卡片下移+淡出动画 =====
            lv_coord_t current_y = lv_obj_get_y(obj_AI_Mode);

            // 下移动画
            lv_anim_t out_y;
            lv_anim_init(&out_y);
            lv_anim_set_var(&out_y, obj_AI_Mode);
            lv_anim_set_values(&out_y, current_y, current_y + 40);
            lv_anim_set_exec_cb(&out_y, (lv_anim_exec_xcb_t)lv_obj_set_y);
            lv_anim_set_time(&out_y, 300);
            lv_anim_set_path_cb(&out_y, lv_anim_path_ease_in);
            lv_anim_start(&out_y);

            // 淡出动画 + 完成后调用 popup_main_screen
            lv_anim_t out_opa;
            lv_anim_init(&out_opa);
            lv_anim_set_var(&out_opa, obj_AI_Mode);
            lv_anim_set_values(&out_opa, LV_OPA_COVER, LV_OPA_TRANSP);
            lv_anim_set_exec_cb(&out_opa, anim_set_opa_cb);
            lv_anim_set_time(&out_opa, 300);
            lv_anim_set_path_cb(&out_opa, lv_anim_path_ease_in);
            lv_anim_set_ready_cb(&out_opa, show_main_screen_anim_cb);  // ✅ 动画完成后恢复主界面
            lv_anim_start(&out_opa);

            // ===== 3. 返回按钮同步淡出+隐藏 🔥 =====
            lv_anim_t back_anim;
            lv_anim_init(&back_anim);
            lv_anim_set_var(&back_anim, obj_Back);
            lv_anim_set_values(&back_anim, LV_OPA_COVER, LV_OPA_TRANSP);
            lv_anim_set_exec_cb(&back_anim, anim_set_opa_cb);
            lv_anim_set_time(&back_anim, 300);
            lv_anim_set_ready_cb(&back_anim, hide_after_anim_cb);  // ✅ 动画完自动隐藏
            lv_anim_start(&back_anim);

            lv_anim_t label_anim;
            lv_anim_init(&label_anim);
            lv_anim_set_var(&label_anim, obj_top_label_AI_Mode);
            lv_anim_set_values(&label_anim, LV_OPA_COVER, LV_OPA_TRANSP);
            lv_anim_set_exec_cb(&label_anim, anim_set_opa_cb);
            lv_anim_set_time(&label_anim, 300);
            lv_anim_set_ready_cb(&label_anim, hide_after_anim_cb);  // ✅ 动画完自动隐藏
            lv_anim_start(&label_anim);
        }
        case 2: {
            if(obj_Wash_Mode == NULL) {
            return;
            }

            // ===== 1.隐藏obj_top =====
            show_obj_top_anim_cb();

            // ===== 2. AI卡片下移+淡出动画 =====
            lv_coord_t current_y = lv_obj_get_y(obj_Wash_Mode);

            // 下移动画
            lv_anim_t out_y;
            lv_anim_init(&out_y);
            lv_anim_set_var(&out_y, obj_Wash_Mode);
            lv_anim_set_values(&out_y, current_y, current_y + 40);
            lv_anim_set_exec_cb(&out_y, (lv_anim_exec_xcb_t)lv_obj_set_y);
            lv_anim_set_time(&out_y, 300);
            lv_anim_set_path_cb(&out_y, lv_anim_path_ease_in);
            lv_anim_start(&out_y);

            // 淡出动画 + 完成后调用 popup_main_screen
            lv_anim_t out_opa;
            lv_anim_init(&out_opa);
            lv_anim_set_var(&out_opa, obj_Wash_Mode);
            lv_anim_set_values(&out_opa, LV_OPA_COVER, LV_OPA_TRANSP);
            lv_anim_set_exec_cb(&out_opa, anim_set_opa_cb);
            lv_anim_set_time(&out_opa, 300);
            lv_anim_set_path_cb(&out_opa, lv_anim_path_ease_in);
            lv_anim_set_ready_cb(&out_opa, show_main_screen_anim_cb);  // ✅ 动画完成后恢复主界面
            lv_anim_start(&out_opa);

            // ===== 3. 返回按钮同步淡出+隐藏 🔥 =====
            lv_anim_t back_anim;
            lv_anim_init(&back_anim);
            lv_anim_set_var(&back_anim, obj_Back);
            lv_anim_set_values(&back_anim, LV_OPA_COVER, LV_OPA_TRANSP);
            lv_anim_set_exec_cb(&back_anim, anim_set_opa_cb);
            lv_anim_set_time(&back_anim, 300);
            lv_anim_set_ready_cb(&back_anim, hide_after_anim_cb);  // ✅ 动画完自动隐藏
            lv_anim_start(&back_anim);

            lv_anim_t label_anim;
            lv_anim_init(&label_anim);
            lv_anim_set_var(&label_anim, obj_top_label_Wash_Mode);
            lv_anim_set_values(&label_anim, LV_OPA_COVER, LV_OPA_TRANSP);
            lv_anim_set_exec_cb(&label_anim, anim_set_opa_cb);
            lv_anim_set_time(&label_anim, 300);
            lv_anim_set_ready_cb(&label_anim, hide_after_anim_cb);  // ✅ 动画完自动隐藏
            lv_anim_start(&label_anim);
        }
        case 3: {
            if(obj_Wash_Data == NULL) {
            return;
            }

            // ===== 1.隐藏obj_top =====
            show_obj_top_anim_cb();

            // ===== 2. AI卡片下移+淡出动画 =====
            lv_coord_t current_y = lv_obj_get_y(obj_Wash_Data);

            // 下移动画
            lv_anim_t out_y;
            lv_anim_init(&out_y);
            lv_anim_set_var(&out_y, obj_Wash_Data);
            lv_anim_set_values(&out_y, current_y, current_y + 40);
            lv_anim_set_exec_cb(&out_y, (lv_anim_exec_xcb_t)lv_obj_set_y);
            lv_anim_set_time(&out_y, 300);
            lv_anim_set_path_cb(&out_y, lv_anim_path_ease_in);
            lv_anim_start(&out_y);

            // 淡出动画 + 完成后调用 popup_main_screen
            lv_anim_t out_opa;
            lv_anim_init(&out_opa);
            lv_anim_set_var(&out_opa, obj_Wash_Data);
            lv_anim_set_values(&out_opa, LV_OPA_COVER, LV_OPA_TRANSP);
            lv_anim_set_exec_cb(&out_opa, anim_set_opa_cb);
            lv_anim_set_time(&out_opa, 300);
            lv_anim_set_path_cb(&out_opa, lv_anim_path_ease_in);
            lv_anim_set_ready_cb(&out_opa, show_main_screen_anim_cb);  // ✅ 动画完成后恢复主界面
            lv_anim_start(&out_opa);

            // ===== 3. 返回按钮同步淡出+隐藏 🔥 =====
            lv_anim_t back_anim;
            lv_anim_init(&back_anim);
            lv_anim_set_var(&back_anim, obj_Back);
            lv_anim_set_values(&back_anim, LV_OPA_COVER, LV_OPA_TRANSP);
            lv_anim_set_exec_cb(&back_anim, anim_set_opa_cb);
            lv_anim_set_time(&back_anim, 300);
            lv_anim_set_ready_cb(&back_anim, hide_after_anim_cb);  // ✅ 动画完自动隐藏
            lv_anim_start(&back_anim);

            lv_anim_t label_anim;
            lv_anim_init(&label_anim);
            lv_anim_set_var(&label_anim, obj_top_label_Wash_Data);
            lv_anim_set_values(&label_anim, LV_OPA_COVER, LV_OPA_TRANSP);
            lv_anim_set_exec_cb(&label_anim, anim_set_opa_cb);
            lv_anim_set_time(&label_anim, 300);
            lv_anim_set_ready_cb(&label_anim, hide_after_anim_cb);  // ✅ 动画完自动隐藏
            lv_anim_start(&label_anim);
        }
        case 4: {
            if(obj_Setting == NULL) {
                return;
            }

            // ===== 1.隐藏obj_top =====
            show_obj_top_anim_cb();

            // ===== 2. AI卡片下移+淡出动画 =====
            lv_coord_t current_y = lv_obj_get_y(obj_Setting);

            // 下移动画
            lv_anim_t out_y;
            lv_anim_init(&out_y);
            lv_anim_set_var(&out_y, obj_Setting);
            lv_anim_set_values(&out_y, current_y, current_y + 40);
            lv_anim_set_exec_cb(&out_y, (lv_anim_exec_xcb_t)lv_obj_set_y);
            lv_anim_set_time(&out_y, 300);
            lv_anim_set_path_cb(&out_y, lv_anim_path_ease_in);
            lv_anim_start(&out_y);

            // 淡出动画 + 完成后调用 popup_main_screen
            lv_anim_t out_opa;
            lv_anim_init(&out_opa);
            lv_anim_set_var(&out_opa, obj_Setting);
            lv_anim_set_values(&out_opa, LV_OPA_COVER, LV_OPA_TRANSP);
            lv_anim_set_exec_cb(&out_opa, anim_set_opa_cb);
            lv_anim_set_time(&out_opa, 300);
            lv_anim_set_path_cb(&out_opa, lv_anim_path_ease_in);
            lv_anim_set_ready_cb(&out_opa, show_main_screen_anim_cb);  // ✅ 动画完成后恢复主界面
            lv_anim_start(&out_opa);

            // ===== 3. 返回按钮同步淡出+隐藏 🔥 =====
            lv_anim_t back_anim;
            lv_anim_init(&back_anim);
            lv_anim_set_var(&back_anim, obj_Back);
            lv_anim_set_values(&back_anim, LV_OPA_COVER, LV_OPA_TRANSP);
            lv_anim_set_exec_cb(&back_anim, anim_set_opa_cb);
            lv_anim_set_time(&back_anim, 300);
            lv_anim_set_ready_cb(&back_anim, hide_after_anim_cb);  // ✅ 动画完自动隐藏
            lv_anim_start(&back_anim);

            lv_anim_t label_anim;
            lv_anim_init(&label_anim);
            lv_anim_set_var(&label_anim, obj_top_label_Setting);
            lv_anim_set_values(&label_anim, LV_OPA_COVER, LV_OPA_TRANSP);
            lv_anim_set_exec_cb(&label_anim, anim_set_opa_cb);
            lv_anim_set_time(&label_anim, 300);
            lv_anim_set_ready_cb(&label_anim, hide_after_anim_cb);  // ✅ 动画完自动隐藏
            lv_anim_start(&label_anim);
        }
        default: {
            break;
        }
    }
}

// 功能画面弹出动画回调函数
void show_obj_Mode_cb(lv_anim_t * a) {
    switch (obj_num) {
        case 1: {
            // 🔥 1. 先清理可能残留的旧对象（防止重复创建泄漏）
            if(obj_AI_Mode != NULL) {
                lv_obj_del(obj_AI_Mode);
                obj_AI_Mode = NULL;
            }
            if(obj_Back != NULL) {
                lv_obj_del(obj_Back);
                obj_Back = NULL;
            }
            if(obj_top_label_AI_Mode != NULL) {
                lv_obj_del(obj_top_label_AI_Mode);
                obj_top_label_AI_Mode = NULL;
            }

            // ===== 2. 创建新弹出对象 =====
            obj_AI_Mode = lv_obj_create(lv_scr_act());
            lv_obj_set_size(obj_AI_Mode, 430, 240);
            lv_obj_set_pos(obj_AI_Mode, 25, 55);
            lv_obj_set_style_radius(obj_AI_Mode, 8, LV_PART_MAIN);
            lv_obj_set_style_bg_color(obj_AI_Mode, lv_color_white(), LV_PART_MAIN);
            lv_obj_set_style_border_width(obj_AI_Mode, 0, LV_PART_MAIN);
            lv_obj_set_style_opa(obj_AI_Mode, LV_OPA_TRANSP, LV_PART_MAIN); // 初始透明
            lv_obj_set_style_shadow_width(obj_AI_Mode, 3, LV_PART_MAIN);
            lv_obj_set_style_shadow_color(obj_AI_Mode, lv_color_hex(0x7D7E82), LV_PART_MAIN);
            lv_obj_set_style_shadow_ofs_x(obj_AI_Mode, 1, LV_PART_MAIN);
            lv_obj_set_style_shadow_ofs_y(obj_AI_Mode, 2, LV_PART_MAIN);

            // ===== 3. 顶部栏上移动画 =====
            hide_obj_top_anim_cb();

            // ===== 4. AI卡片淡入+上移动画 =====
            // 动画1：透明度淡入
            lv_anim_t anim_opa;
            lv_anim_init(&anim_opa);
            lv_anim_set_var(&anim_opa, obj_AI_Mode);
            lv_anim_set_values(&anim_opa, LV_OPA_TRANSP, LV_OPA_COVER);
            lv_anim_set_exec_cb(&anim_opa, anim_set_opa_cb);
            lv_anim_set_time(&anim_opa, 300);
            lv_anim_set_path_cb(&anim_opa, lv_anim_path_ease_out);
            lv_anim_start(&anim_opa);

            // 动画2：位置上滑
            lv_anim_t anim_y;
            lv_anim_init(&anim_y);
            lv_anim_set_var(&anim_y, obj_AI_Mode);
            lv_anim_set_values(&anim_y, 75, 55);  // 从下方滑到目标位置
            lv_anim_set_exec_cb(&anim_y, (lv_anim_exec_xcb_t)lv_obj_set_y);
            lv_anim_set_time(&anim_y, 300);
            lv_anim_set_path_cb(&anim_y, lv_anim_path_ease_out);
            lv_anim_start(&anim_y);

            // ===== 5. 创建返回按钮（样式初始化加保护）🔥 =====
            if (!g_style_transparent_btn_inited) {
                lv_style_init(&g_style_transparent_btn);
                lv_style_set_bg_opa(&g_style_transparent_btn, LV_OPA_TRANSP);
                lv_style_set_border_width(&g_style_transparent_btn, 0);
                lv_style_set_shadow_width(&g_style_transparent_btn, 0);
                lv_style_set_pad_all(&g_style_transparent_btn, 0);
                g_style_transparent_btn_inited = true;  // ✅ 标记已初始化
            }

            // 添加标签
            obj_top_label_AI_Mode = lv_label_create(obj_top);
            lv_label_set_text(obj_top_label_AI_Mode, "AI智能");
            lv_obj_set_pos(obj_top_label_AI_Mode, 190, 214);
            lv_obj_set_style_text_color(obj_top_label_AI_Mode, lv_color_white(), 0);
            lv_obj_set_style_text_font(obj_top_label_AI_Mode, &WenYuanRoundedSC_18, 0);


            obj_Back = lv_btn_create(obj_top);  // 🔥 parent 改为 obj_AI_Mode 更合理
            lv_obj_set_size(obj_Back, 25, 25);
            lv_obj_set_pos(obj_Back, 20, 211);
            lv_obj_add_style(obj_Back, &g_style_transparent_btn, LV_PART_MAIN);

            lv_obj_t * label_back = lv_label_create(obj_Back);
            lv_label_set_text(label_back, LV_SYMBOL_LEFT);
            lv_obj_center(label_back);
            lv_obj_set_style_text_color(label_back, lv_color_white(), 0);
            lv_obj_set_style_text_font(label_back, &lv_font_montserrat_24, 0);

            lv_obj_add_event_cb(obj_Back, hide_obj_Mode_cb, LV_EVENT_CLICKED, NULL);
            break;
        }
        case 2: {
            // 🔥 1. 先清理可能残留的旧对象（防止重复创建泄漏）
            if(obj_Wash_Mode != NULL) {
                lv_obj_del(obj_Wash_Mode);
                obj_Wash_Mode = NULL;
            }
            if(obj_Back != NULL) {
                lv_obj_del(obj_Back);
                obj_Back = NULL;
            }
            if(obj_top_label_Wash_Mode != NULL) {
                lv_obj_del(obj_top_label_Wash_Mode);
                obj_top_label_Wash_Mode = NULL;
            }

            // ===== 2. 创建新弹出对象 =====
            obj_Wash_Mode = lv_obj_create(lv_scr_act());
            lv_obj_set_size(obj_Wash_Mode, 430, 240);
            lv_obj_set_pos(obj_Wash_Mode, 25, 55);
            lv_obj_set_style_radius(obj_Wash_Mode, 8, LV_PART_MAIN);
            lv_obj_set_style_bg_color(obj_Wash_Mode, lv_color_white(), LV_PART_MAIN);
            lv_obj_set_style_border_width(obj_Wash_Mode, 0, LV_PART_MAIN);
            lv_obj_set_style_opa(obj_Wash_Mode, LV_OPA_TRANSP, LV_PART_MAIN); // 初始透明
            lv_obj_set_style_shadow_width(obj_Wash_Mode, 3, LV_PART_MAIN);
            lv_obj_set_style_shadow_color(obj_Wash_Mode, lv_color_hex(0x7D7E82), LV_PART_MAIN);
            lv_obj_set_style_shadow_ofs_x(obj_Wash_Mode, 1, LV_PART_MAIN);
            lv_obj_set_style_shadow_ofs_y(obj_Wash_Mode, 2, LV_PART_MAIN);

            // ===== 3. 顶部栏上移动画 =====
            hide_obj_top_anim_cb();

            // ===== 4. AI卡片淡入+上移动画 =====
            // 动画1：透明度淡入
            lv_anim_t anim_opa;
            lv_anim_init(&anim_opa);
            lv_anim_set_var(&anim_opa, obj_Wash_Mode);
            lv_anim_set_values(&anim_opa, LV_OPA_TRANSP, LV_OPA_COVER);
            lv_anim_set_exec_cb(&anim_opa, anim_set_opa_cb);
            lv_anim_set_time(&anim_opa, 300);
            lv_anim_set_path_cb(&anim_opa, lv_anim_path_ease_out);
            lv_anim_start(&anim_opa);

            // 动画2：位置上滑
            lv_anim_t anim_y;
            lv_anim_init(&anim_y);
            lv_anim_set_var(&anim_y, obj_Wash_Mode);
            lv_anim_set_values(&anim_y, 75, 55);  // 从下方滑到目标位置
            lv_anim_set_exec_cb(&anim_y, (lv_anim_exec_xcb_t)lv_obj_set_y);
            lv_anim_set_time(&anim_y, 300);
            lv_anim_set_path_cb(&anim_y, lv_anim_path_ease_out);
            lv_anim_start(&anim_y);

            // ===== 5. 创建返回按钮（样式初始化加保护）🔥 =====
            if (!g_style_transparent_btn_inited) {
                lv_style_init(&g_style_transparent_btn);
                lv_style_set_bg_opa(&g_style_transparent_btn, LV_OPA_TRANSP);
                lv_style_set_border_width(&g_style_transparent_btn, 0);
                lv_style_set_shadow_width(&g_style_transparent_btn, 0);
                lv_style_set_pad_all(&g_style_transparent_btn, 0);
                g_style_transparent_btn_inited = true;  // ✅ 标记已初始化
            }

            // 添加标签
            obj_top_label_Wash_Mode = lv_label_create(obj_top);
            lv_label_set_text(obj_top_label_Wash_Mode, "清洗模式");
            lv_obj_set_pos(obj_top_label_Wash_Mode, 190, 214);
            lv_obj_set_style_text_color(obj_top_label_Wash_Mode, lv_color_white(), 0);
            lv_obj_set_style_text_font(obj_top_label_Wash_Mode, &WenYuanRoundedSC_18, 0);


            obj_Back = lv_btn_create(obj_top);  // 🔥 parent 改为 obj_AI_Mode 更合理
            lv_obj_set_size(obj_Back, 25, 25);
            lv_obj_set_pos(obj_Back, 20, 211);
            lv_obj_add_style(obj_Back, &g_style_transparent_btn, LV_PART_MAIN);

            label_back = lv_label_create(obj_Back);
            lv_label_set_text(label_back, LV_SYMBOL_LEFT);
            lv_obj_center(label_back);
            lv_obj_set_style_text_color(label_back, lv_color_white(), 0);
            lv_obj_set_style_text_font(label_back, &lv_font_montserrat_24, 0);

            lv_obj_add_event_cb(obj_Back, hide_obj_Mode_cb, LV_EVENT_CLICKED, NULL);
            break;
        }
        case 3: {
            // 🔥 1. 先清理可能残留的旧对象（防止重复创建泄漏）
            if(obj_Wash_Data != NULL) {
                lv_obj_del(obj_Wash_Data);
                obj_Wash_Data = NULL;
            }
            if(obj_Back != NULL) {
                lv_obj_del(obj_Back);
                obj_Back = NULL;
            }
            if(obj_top_label_Wash_Data != NULL) {
                lv_obj_del(obj_top_label_Wash_Data);
                obj_top_label_Wash_Data = NULL;
            }

            // ===== 2. 创建新弹出对象 =====
            obj_Wash_Data = lv_obj_create(lv_scr_act());
            lv_obj_set_size(obj_Wash_Data, 430, 240);
            lv_obj_set_pos(obj_Wash_Data, 25, 55);
            lv_obj_set_style_radius(obj_Wash_Data, 8, LV_PART_MAIN);
            lv_obj_set_style_bg_color(obj_Wash_Data, lv_color_white(), LV_PART_MAIN);
            lv_obj_set_style_border_width(obj_Wash_Data, 0, LV_PART_MAIN);
            lv_obj_set_style_opa(obj_Wash_Data, LV_OPA_TRANSP, LV_PART_MAIN); // 初始透明
            lv_obj_set_style_shadow_width(obj_Wash_Data, 3, LV_PART_MAIN);
            lv_obj_set_style_shadow_color(obj_Wash_Data, lv_color_hex(0x7D7E82), LV_PART_MAIN);
            lv_obj_set_style_shadow_ofs_x(obj_Wash_Data, 1, LV_PART_MAIN);
            lv_obj_set_style_shadow_ofs_y(obj_Wash_Data, 2, LV_PART_MAIN);

            // ===== 3. 顶部栏上移动画 =====
            hide_obj_top_anim_cb();

            // ===== 4. AI卡片淡入+上移动画 =====
            // 动画1：透明度淡入
            lv_anim_t anim_opa;
            lv_anim_init(&anim_opa);
            lv_anim_set_var(&anim_opa, obj_Wash_Data);
            lv_anim_set_values(&anim_opa, LV_OPA_TRANSP, LV_OPA_COVER);
            lv_anim_set_exec_cb(&anim_opa, anim_set_opa_cb);
            lv_anim_set_time(&anim_opa, 300);
            lv_anim_set_path_cb(&anim_opa, lv_anim_path_ease_out);
            lv_anim_start(&anim_opa);

            // 动画2：位置上滑
            lv_anim_t anim_y;
            lv_anim_init(&anim_y);
            lv_anim_set_var(&anim_y, obj_Wash_Data);
            lv_anim_set_values(&anim_y, 75, 55);  // 从下方滑到目标位置
            lv_anim_set_exec_cb(&anim_y, (lv_anim_exec_xcb_t)lv_obj_set_y);
            lv_anim_set_time(&anim_y, 300);
            lv_anim_set_path_cb(&anim_y, lv_anim_path_ease_out);
            lv_anim_start(&anim_y);

            // ===== 5. 创建返回按钮（样式初始化加保护）🔥 =====
            if (!g_style_transparent_btn_inited) {
                lv_style_init(&g_style_transparent_btn);
                lv_style_set_bg_opa(&g_style_transparent_btn, LV_OPA_TRANSP);
                lv_style_set_border_width(&g_style_transparent_btn, 0);
                lv_style_set_shadow_width(&g_style_transparent_btn, 0);
                lv_style_set_pad_all(&g_style_transparent_btn, 0);
                g_style_transparent_btn_inited = true;  // ✅ 标记已初始化
            }

            // 添加标签
            obj_top_label_Wash_Data = lv_label_create(obj_top);
            lv_label_set_text(obj_top_label_Wash_Data, "清洗记录");
            lv_obj_set_pos(obj_top_label_Wash_Data, 190, 214);
            lv_obj_set_style_text_color(obj_top_label_Wash_Data, lv_color_white(), 0);
            lv_obj_set_style_text_font(obj_top_label_Wash_Data, &WenYuanRoundedSC_18, 0);


            obj_Back = lv_btn_create(obj_top);  // 🔥 parent 改为 obj_AI_Mode 更合理
            lv_obj_set_size(obj_Back, 25, 25);
            lv_obj_set_pos(obj_Back, 20, 211);
            lv_obj_add_style(obj_Back, &g_style_transparent_btn, LV_PART_MAIN);

            label_back = lv_label_create(obj_Back);
            lv_label_set_text(label_back, LV_SYMBOL_LEFT);
            lv_obj_center(label_back);
            lv_obj_set_style_text_color(label_back, lv_color_white(), 0);
            lv_obj_set_style_text_font(label_back, &lv_font_montserrat_24, 0);

            lv_obj_add_event_cb(obj_Back, hide_obj_Mode_cb, LV_EVENT_CLICKED, NULL);
            break;
        }
        case 4: {
            // 🔥 1. 先清理可能残留的旧对象（防止重复创建泄漏）
            if(obj_Setting != NULL) {
                lv_obj_del(obj_Setting);
                obj_Setting = NULL;
            }
            if(obj_Back != NULL) {
                lv_obj_del(obj_Back);
                obj_Back = NULL;
            }
            if(obj_top_label_Setting != NULL) {
                lv_obj_del(obj_top_label_Setting);
                obj_top_label_Setting = NULL;
            }

            // ===== 2. 创建新弹出对象 =====
            obj_Setting = lv_obj_create(lv_scr_act());
            lv_obj_set_size(obj_Setting, 430, 240);
            lv_obj_set_pos(obj_Setting, 25, 55);
            lv_obj_set_style_radius(obj_Setting, 8, LV_PART_MAIN);
            lv_obj_set_style_bg_color(obj_Setting, lv_color_white(), LV_PART_MAIN);
            lv_obj_set_style_border_width(obj_Setting, 0, LV_PART_MAIN);
            lv_obj_set_style_opa(obj_Setting, LV_OPA_TRANSP, LV_PART_MAIN); // 初始透明
            lv_obj_set_style_shadow_width(obj_Setting, 3, LV_PART_MAIN);
            lv_obj_set_style_shadow_color(obj_Setting, lv_color_hex(0x7D7E82), LV_PART_MAIN);
            lv_obj_set_style_shadow_ofs_x(obj_Setting, 1, LV_PART_MAIN);
            lv_obj_set_style_shadow_ofs_y(obj_Setting, 2, LV_PART_MAIN);

            // ===== 3. 顶部栏上移动画 =====
            hide_obj_top_anim_cb();

            // ===== 4. AI卡片淡入+上移动画 =====
            // 动画1：透明度淡入
            lv_anim_t anim_opa;
            lv_anim_init(&anim_opa);
            lv_anim_set_var(&anim_opa, obj_Setting);
            lv_anim_set_values(&anim_opa, LV_OPA_TRANSP, LV_OPA_COVER);
            lv_anim_set_exec_cb(&anim_opa, anim_set_opa_cb);
            lv_anim_set_time(&anim_opa, 300);
            lv_anim_set_path_cb(&anim_opa, lv_anim_path_ease_out);
            lv_anim_start(&anim_opa);

            // 动画2：位置上滑
            lv_anim_t anim_y;
            lv_anim_init(&anim_y);
            lv_anim_set_var(&anim_y, obj_Setting);
            lv_anim_set_values(&anim_y, 75, 55);  // 从下方滑到目标位置
            lv_anim_set_exec_cb(&anim_y, (lv_anim_exec_xcb_t)lv_obj_set_y);
            lv_anim_set_time(&anim_y, 300);
            lv_anim_set_path_cb(&anim_y, lv_anim_path_ease_out);
            lv_anim_start(&anim_y);

            // ===== 5. 创建返回按钮（样式初始化加保护）🔥 =====
            if (!g_style_transparent_btn_inited) {
                lv_style_init(&g_style_transparent_btn);
                lv_style_set_bg_opa(&g_style_transparent_btn, LV_OPA_TRANSP);
                lv_style_set_border_width(&g_style_transparent_btn, 0);
                lv_style_set_shadow_width(&g_style_transparent_btn, 0);
                lv_style_set_pad_all(&g_style_transparent_btn, 0);
                g_style_transparent_btn_inited = true;  // ✅ 标记已初始化
            }

            // 添加标签
            obj_top_label_Setting = lv_label_create(obj_top);
            lv_label_set_text(obj_top_label_Setting, "设置");
            lv_obj_set_pos(obj_top_label_Setting, 200, 214);
            lv_obj_set_style_text_color(obj_top_label_Setting, lv_color_white(), 0);
            lv_obj_set_style_text_font(obj_top_label_Setting, &WenYuanRoundedSC_18, 0);


            obj_Back = lv_btn_create(obj_top);  // 🔥 parent 改为 obj_AI_Mode 更合理
            lv_obj_set_size(obj_Back, 25, 25);
            lv_obj_set_pos(obj_Back, 20, 211);
            lv_obj_add_style(obj_Back, &g_style_transparent_btn, LV_PART_MAIN);

            label_back = lv_label_create(obj_Back);
            lv_label_set_text(label_back, LV_SYMBOL_LEFT);
            lv_obj_center(label_back);
            lv_obj_set_style_text_color(label_back, lv_color_white(), 0);
            lv_obj_set_style_text_font(label_back, &lv_font_montserrat_24, 0);

            lv_obj_add_event_cb(obj_Back, hide_obj_Mode_cb, LV_EVENT_CLICKED, NULL);
            break;
        }
        default: {
            break;
        }
    }
}

// ===== 按键事件回调函数 =====
void btn_ai_event_cb(lv_event_t * e) {
    if(lv_event_get_code(e) == LV_EVENT_CLICKED) {
        hide_main_screen_anim_cb();
        obj_num = 1;
    }
}

void btn_clean_event_cb(lv_event_t * e) {
    if(lv_event_get_code(e) == LV_EVENT_CLICKED) {
        hide_main_screen_anim_cb();
        obj_num = 2;
    }
}

void btn_wifi_event_cb(lv_event_t * e) {
    if(lv_event_get_code(e) == LV_EVENT_CLICKED) {
        hide_main_screen_anim_cb();
        obj_num = 3;
    }
}

void btn_setting_event_cb(lv_event_t * e) {
    if(lv_event_get_code(e) == LV_EVENT_CLICKED) {
        hide_main_screen_anim_cb();
        obj_num = 4;
    }
}

// ===== 启动按键事件回调函数 =====
void btn_start_event_cb(lv_event_t * e) {
    obj_num = 128;
    if(lv_event_get_code(e) == LV_EVENT_CLICKED) {
        show_start_cb();
        hide_main_screen_anim_cb();
    }
    obj3_start_label = lv_label_create(obj_top);
    lv_label_set_text(obj3_start_label, "确定启动?");
    lv_obj_align(obj3_start_label, LV_ALIGN_CENTER, 0, 0);
    lv_obj_set_style_text_color(obj3_start_label, lv_color_white(), 0);
    lv_obj_set_style_text_font(obj3_start_label, &WenYuanRoundedSC_30, 0);
}
