#include "ui.h"
#include "ui_anim.h"
#include "ui_event.h"
#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

lv_obj_t *obj_top = NULL;
lv_obj_t *obj1 = NULL;
lv_obj_t *obj2 = NULL;
lv_obj_t *obj3 = NULL;
lv_obj_t *obj4 = NULL;
lv_obj_t *obj_AI_Mode = NULL;
lv_obj_t *obj_Wash_Mode = NULL;
lv_obj_t *obj_Wash_Data = NULL;
lv_obj_t *obj_Setting = NULL;

lv_obj_t *obj_Back = NULL;
lv_obj_t *label_back = NULL;

lv_obj_t *obj_top_label_AI_Mode = NULL;
lv_obj_t *obj_top_label_Wash_Mode = NULL;
lv_obj_t *obj_top_label_Wash_Data = NULL;
lv_obj_t *obj_top_label_Setting = NULL;
lv_obj_t *obj3_start_label = NULL;

lv_obj_t *image_WIFI = NULL;
lv_obj_t *image_Phone_Connect = NULL;
lv_obj_t *image_Ecoing = NULL;

lv_color_t cc1, cc2;

unsigned char obj_num = 0;

bool g_style_transparent_btn_inited = false;
bool g_ui_inited = false;
lv_style_t g_style_transparent_btn;  // 改为全局静态，避免重复分配

void ui_init(void)
{
    // 🔥 防止重复调用导致内存泄漏
    if (g_ui_inited) {
        return;
    }
    g_ui_inited = true;

    // ===== 提前初始化全局样式 🔥 =====
    lv_style_init(&g_style_transparent_btn);
    lv_style_set_bg_opa(&g_style_transparent_btn, LV_OPA_TRANSP);
    lv_style_set_border_width(&g_style_transparent_btn, 0);
    lv_style_set_shadow_width(&g_style_transparent_btn, 0);
    lv_style_set_pad_all(&g_style_transparent_btn, 0);
    g_style_transparent_btn_inited = true;

    lv_obj_t *scr = lv_scr_act();
    lv_obj_set_style_bg_color(scr, lv_color_hex(0xF6F7FF), LV_PART_MAIN);
    lv_obj_clear_flag(scr, LV_OBJ_FLAG_SCROLLABLE);

    // ===== 顶部栏 =====
    obj_top = lv_obj_create(scr);
    lv_obj_set_size(obj_top, 480, 320);
    lv_obj_set_pos(obj_top, 0, -210);
    lv_obj_set_style_radius(obj_top, 0, LV_PART_MAIN);
    lv_obj_set_style_bg_color(obj_top, lv_color_hex(0x1D1D2E), LV_PART_MAIN);
    lv_obj_set_style_border_width(obj_top, 0, LV_PART_MAIN);

    // ===== obj1：中部选项栏 =====
    obj1 = lv_obj_create(scr);
    lv_obj_set_size(obj1, 430, 190);
    lv_obj_set_pos(obj1, 25, 55);
    lv_obj_set_style_radius(obj1, 8, LV_PART_MAIN);
    lv_obj_set_style_border_width(obj1, 0, LV_PART_MAIN);
    lv_obj_set_style_shadow_width(obj1, 3, LV_PART_MAIN);
    lv_obj_set_style_shadow_color(obj1, lv_color_hex(0x7D7E82), LV_PART_MAIN);
    lv_obj_set_style_shadow_ofs_x(obj1, 1, LV_PART_MAIN);
    lv_obj_set_style_shadow_ofs_y(obj1, 2, LV_PART_MAIN);

    // ===== obj2/obj3/obj4：底部栏 =====
    obj2 = lv_obj_create(scr);
    lv_obj_set_size(obj2, 240, 55);
    lv_obj_set_pos(obj2, 25, 255);
    lv_obj_set_style_radius(obj2, 8, LV_PART_MAIN);
    lv_obj_set_style_border_width(obj2, 0, LV_PART_MAIN);
    lv_obj_set_style_shadow_width(obj2, 3, LV_PART_MAIN);
    lv_obj_set_style_shadow_color(obj2, lv_color_hex(0x7D7E82), LV_PART_MAIN);
    lv_obj_set_style_shadow_ofs_x(obj2, 1, LV_PART_MAIN);
    lv_obj_set_style_shadow_ofs_y(obj2, 2, LV_PART_MAIN);

    obj3 = lv_obj_create(scr);
    lv_obj_set_size(obj3, 115, 55);
    lv_obj_set_pos(obj3, 275, 255);
    lv_obj_set_style_radius(obj3, 8, LV_PART_MAIN);
    lv_obj_set_style_border_width(obj3, 0, LV_PART_MAIN);
    lv_obj_set_style_shadow_width(obj3, 3, LV_PART_MAIN);
    lv_obj_set_style_shadow_color(obj3, lv_color_hex(0x7D7E82), LV_PART_MAIN);
    lv_obj_set_style_shadow_ofs_x(obj3, 1, LV_PART_MAIN);
    lv_obj_set_style_shadow_ofs_y(obj3, 2, LV_PART_MAIN);
    lv_obj_clear_flag(obj3, LV_OBJ_FLAG_SCROLLABLE);

    obj4 = lv_obj_create(scr);
    lv_obj_set_size(obj4, 55, 55);
    lv_obj_set_pos(obj4, 400, 255);
    lv_obj_set_style_radius(obj4, 27, LV_PART_MAIN);
    lv_obj_set_style_border_width(obj4, 0, LV_PART_MAIN);
    lv_obj_set_style_shadow_width(obj4, 3, LV_PART_MAIN);
    lv_obj_set_style_shadow_color(obj4, lv_color_hex(0x7D7E82), LV_PART_MAIN);
    lv_obj_set_style_shadow_ofs_x(obj4, 1, LV_PART_MAIN);
    lv_obj_set_style_shadow_ofs_y(obj4, 2, LV_PART_MAIN);
    lv_obj_clear_flag(obj4, LV_OBJ_FLAG_SCROLLABLE);

    // ================= obj_top：状态栏 =================
    image_WIFI = lv_img_create(obj_top);
//    lv_img_set_src(image_WIFI, &WIFI);
    lv_img_set_src(image_WIFI, "A:../WIFI.png");
    lv_obj_set_pos(image_WIFI, 25, 206);

    image_Phone_Connect = lv_img_create(obj_top);
//    lv_img_set_src(image_Phone_Connect, &Phone_Connect);
    lv_img_set_src(image_Phone_Connect, "A:../Phone_Connect.png");
    lv_obj_set_pos(image_Phone_Connect, 75, 206);

    image_Ecoing = lv_img_create(obj_top);
//    lv_img_set_src(image_Ecoing, &Ecoing);
    lv_img_set_src(image_Ecoing, "A:../Ecoing.png");
    lv_obj_set_pos(image_Ecoing, 130, 206);

    // ===== obj1 启用 Flex 布局 =====
    lv_obj_set_flex_flow(obj1, LV_FLEX_FLOW_ROW_WRAP);
    lv_obj_set_flex_align(obj1, LV_FLEX_ALIGN_SPACE_EVENLY, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_SPACE_EVENLY);

    // ================= 按键 1：AI智能 =================
    static lv_style_t style_btn1;
    lv_style_init(&style_btn1);
    lv_style_set_radius(&style_btn1, 8);
    lv_style_set_bg_opa(&style_btn1, LV_OPA_COVER);
    lv_style_set_text_color(&style_btn1, lv_color_white());
    lv_style_set_shadow_width(&style_btn1, 15);
    lv_style_set_shadow_color(&style_btn1, lv_color_hex(0x5A038F));
    lv_style_set_shadow_ofs_x(&style_btn1, 2);
    lv_style_set_shadow_ofs_y(&style_btn1, 4);
    lv_style_set_bg_grad_dir(&style_btn1, LV_GRAD_DIR_VER);
    lv_style_set_bg_color(&style_btn1, lv_color_hex(0x6F04B0));
    lv_style_set_bg_grad_color(&style_btn1, lv_color_hex(0x5A038F));
    lv_style_set_bg_main_stop(&style_btn1, 170);
    lv_style_set_bg_grad_stop(&style_btn1, 175);

    static lv_style_t style_btn1_pressed;
    lv_style_init(&style_btn1_pressed);
    lv_style_set_shadow_width(&style_btn1_pressed, 1);

    lv_obj_t *btn1 = lv_obj_create(obj1);                  // 改用 lv_obj_create
    lv_obj_set_size(btn1, 90, 120);
    lv_obj_add_flag(btn1, LV_OBJ_FLAG_CLICKABLE);          // 使对象可点击
    lv_obj_clear_flag(btn1, LV_OBJ_FLAG_SCROLLABLE);       // 禁止滚动
    lv_obj_add_style(btn1, &style_btn1, LV_PART_MAIN);
    lv_obj_add_style(btn1, &style_btn1_pressed, LV_PART_MAIN | LV_STATE_PRESSED);

    // 图片（你需要替换为实际的 AI 图标资源）
    lv_obj_t *image1 = lv_img_create(btn1);
//    lv_img_set_src(image1, &AI_Mode);
    lv_img_set_src(image1, "A:../AI_Mode.png");
    lv_obj_align(image1, LV_ALIGN_CENTER, 0, -15);

    // 文字
    lv_obj_t *label1 = lv_label_create(btn1);
    lv_label_set_text(label1, "AI智能");
    lv_obj_set_style_text_font(label1, &WenYuanRoundedSC_16, 0);
    lv_obj_set_style_text_align(label1, LV_TEXT_ALIGN_LEFT, 0);
    lv_obj_set_style_pad_left(label1, 0, 0);
    lv_obj_align(label1, LV_ALIGN_CENTER, 0, 40);

    lv_obj_add_event_cb(btn1, btn_ai_event_cb, LV_EVENT_CLICKED, NULL);

    // ================= 按键 2：清洗模式 =================
    static lv_style_t style_btn2;
    lv_style_init(&style_btn2);
    lv_style_set_radius(&style_btn2, 8);
    lv_style_set_bg_opa(&style_btn2, LV_OPA_COVER);
    lv_style_set_text_color(&style_btn2, lv_color_white());
    lv_style_set_shadow_width(&style_btn2, 15);
    lv_style_set_shadow_color(&style_btn2, lv_color_hex(0x1C358F));
    lv_style_set_shadow_ofs_x(&style_btn2, 3);
    lv_style_set_shadow_ofs_y(&style_btn2, 4);
    lv_style_set_bg_grad_dir(&style_btn2, LV_GRAD_DIR_VER);
    lv_style_set_bg_color(&style_btn2, lv_color_hex(0x203CA1));
    lv_style_set_bg_grad_color(&style_btn2, lv_color_hex(0x1C358F));
    lv_style_set_bg_main_stop(&style_btn2, 170);
    lv_style_set_bg_grad_stop(&style_btn2, 175);

    static lv_style_t style_btn2_pressed;
    lv_style_init(&style_btn2_pressed);
    lv_style_set_shadow_width(&style_btn2_pressed, 1);

    lv_obj_t *btn2 = lv_obj_create(obj1);
    lv_obj_set_size(btn2, 90, 120);
    lv_obj_add_flag(btn2, LV_OBJ_FLAG_CLICKABLE);
    lv_obj_clear_flag(btn2, LV_OBJ_FLAG_SCROLLABLE);
    lv_obj_add_style(btn2, &style_btn2, LV_PART_MAIN);
    lv_obj_add_style(btn2, &style_btn2_pressed, LV_PART_MAIN | LV_STATE_PRESSED);

    lv_obj_t *image2 = lv_img_create(btn2);
//    lv_img_set_src(image2, &Wash_Mode);
    lv_img_set_src(image2, "A:../Wash_Mode.png");
    lv_obj_align(image2, LV_ALIGN_CENTER, 0, -15);

    lv_obj_t *label2 = lv_label_create(btn2);
    lv_label_set_text(label2, "清洗模式");
    lv_obj_set_style_text_font(label2, &WenYuanRoundedSC_16, 0);
    lv_obj_set_style_text_align(label2, LV_TEXT_ALIGN_LEFT, 0);
    lv_obj_set_style_pad_left(label2, 0, 0);
    lv_obj_align(label2, LV_ALIGN_CENTER, 0, 40);

    lv_obj_add_event_cb(btn2, btn_clean_event_cb, LV_EVENT_CLICKED, NULL);

    // ================= 按键 3：数据纪录 =================
    static lv_style_t style_btn3;
    lv_style_init(&style_btn3);
    lv_style_set_radius(&style_btn3, 8);
    lv_style_set_bg_opa(&style_btn3, LV_OPA_COVER);
    lv_style_set_text_color(&style_btn3, lv_color_white());
    lv_style_set_shadow_width(&style_btn3, 15);
    lv_style_set_shadow_color(&style_btn3, lv_color_hex(0x128527));
    lv_style_set_shadow_ofs_x(&style_btn3, 3);
    lv_style_set_shadow_ofs_y(&style_btn3, 4);
    lv_style_set_bg_grad_dir(&style_btn3, LV_GRAD_DIR_VER);
    lv_style_set_bg_color(&style_btn3, lv_color_hex(0x16A330));
    lv_style_set_bg_grad_color(&style_btn3, lv_color_hex(0x128527));
    lv_style_set_bg_main_stop(&style_btn3, 170);
    lv_style_set_bg_grad_stop(&style_btn3, 175);

    static lv_style_t style_btn3_pressed;
    lv_style_init(&style_btn3_pressed);
    lv_style_set_shadow_width(&style_btn3_pressed, 1);
    lv_style_set_shadow_ofs_x(&style_btn3_pressed, 1);
    lv_style_set_shadow_ofs_y(&style_btn3_pressed, 2);

    lv_obj_t *btn3 = lv_obj_create(obj1);
    lv_obj_set_size(btn3, 90, 120);
    lv_obj_add_flag(btn3, LV_OBJ_FLAG_CLICKABLE);
    lv_obj_clear_flag(btn3, LV_OBJ_FLAG_SCROLLABLE);
    lv_obj_add_style(btn3, &style_btn3, LV_PART_MAIN);
    lv_obj_add_style(btn3, &style_btn3_pressed, LV_PART_MAIN | LV_STATE_PRESSED);

    lv_obj_t *image3 = lv_img_create(btn3);
//    lv_img_set_src(image3, &Wash_Data);
    lv_img_set_src(image3, "A:../Wash_Data.png");
    lv_obj_align(image3, LV_ALIGN_CENTER, 0, -15);

    lv_obj_t *label3 = lv_label_create(btn3);
    lv_label_set_text(label3, "数据记录");
    lv_obj_set_style_text_font(label3, &WenYuanRoundedSC_16, 0);
    lv_obj_set_style_text_align(label3, LV_TEXT_ALIGN_LEFT, 0);
    lv_obj_set_style_pad_left(label3, 0, 0);
    lv_obj_align(label3, LV_ALIGN_CENTER, 0, 40);

    lv_obj_add_event_cb(btn3, btn_wifi_event_cb, LV_EVENT_CLICKED, NULL);

    // ================= 按键 4：设置（保持不变） =================
    static lv_style_t style_btn4;
    lv_style_init(&style_btn4);
    lv_style_set_radius(&style_btn4, 8);
    lv_style_set_bg_opa(&style_btn4, LV_OPA_COVER);
    lv_style_set_text_color(&style_btn4, lv_color_white());
    lv_style_set_shadow_width(&style_btn4, 15);
    lv_style_set_shadow_color(&style_btn4, lv_color_hex(0xB52010));
    lv_style_set_shadow_ofs_x(&style_btn4, 3);
    lv_style_set_shadow_ofs_y(&style_btn4, 4);
    lv_style_set_bg_grad_dir(&style_btn4, LV_GRAD_DIR_VER);
    lv_style_set_bg_color(&style_btn4, lv_color_hex(0xD62613));
    lv_style_set_bg_grad_color(&style_btn4, lv_color_hex(0xB52010));
    lv_style_set_bg_main_stop(&style_btn4, 170);
    lv_style_set_bg_grad_stop(&style_btn4, 175);

    static lv_style_t style_btn4_pressed;
    lv_style_init(&style_btn4_pressed);
    lv_style_set_shadow_width(&style_btn4_pressed, 1);
    lv_style_set_shadow_ofs_x(&style_btn4_pressed, 1);
    lv_style_set_shadow_ofs_y(&style_btn4_pressed, 2);

    lv_obj_t *btn4 = lv_obj_create(obj1);
    lv_obj_set_size(btn4, 90, 120);
    lv_obj_add_flag(btn4, LV_OBJ_FLAG_CLICKABLE);
    lv_obj_clear_flag(btn4, LV_OBJ_FLAG_SCROLLABLE);
    lv_obj_add_style(btn4, &style_btn4, LV_PART_MAIN);
    lv_obj_add_style(btn4, &style_btn4_pressed, LV_PART_MAIN | LV_STATE_PRESSED);

    lv_obj_t *image4 = lv_img_create(btn4);
//    lv_img_set_src(image4, &Setting);
    lv_img_set_src(image4, "A:../Setting.png");
    lv_obj_align(image4, LV_ALIGN_CENTER, 0, -15);

    lv_obj_t *label4 = lv_label_create(btn4);
    lv_label_set_text(label4, "设置");
    lv_obj_set_style_text_font(label4, &WenYuanRoundedSC_16, 0);
    lv_obj_set_style_text_align(label4, LV_TEXT_ALIGN_LEFT, 0);
    lv_obj_set_style_pad_left(label4, 0, 0);
    lv_obj_align(label4, LV_ALIGN_CENTER, 0, 40);

    lv_obj_add_event_cb(btn4, btn_setting_event_cb, LV_EVENT_CLICKED, NULL);

    // ================= obj2：天气标语 =================
    lv_obj_t *label_obj2 = lv_label_create(obj2);
    lv_label_set_text(label_obj2, "晴日好心情 ");
    lv_obj_set_style_text_font(label_obj2, &Milk_POP_30, 0);
    lv_obj_set_style_text_align(label_obj2, LV_TEXT_ALIGN_LEFT, 0);
    lv_obj_set_style_pad_left(label_obj2, 0, 0);
    lv_obj_align(label_obj2, LV_ALIGN_CENTER, 0, 0);

    // ================= obj3：启动按键 =================
    lv_obj_t *label_obj3 = lv_label_create(obj3);
    lv_label_set_text(label_obj3, "启动");
    lv_obj_set_style_text_font(label_obj3, &WenYuanRoundedSC_18, 0);
    lv_obj_set_style_text_align(label_obj3, LV_TEXT_ALIGN_LEFT, 0);
    lv_obj_set_style_pad_left(label_obj3, 0, 0);
    lv_obj_align(label_obj3, LV_ALIGN_CENTER, 0, 0);

    lv_obj_add_flag(obj3, LV_OBJ_FLAG_CLICKABLE);
    lv_obj_add_event_cb(obj3, btn_start_event_cb, LV_EVENT_CLICKED, NULL);

    // ================= obj4：语音对话 =================
    lv_obj_t *image_obj4 = lv_img_create(obj4);
//    lv_img_set_src(image_obj4, &Radio);
    lv_img_set_src(image_obj4, "A:../Radio.png");
    lv_obj_align(image_obj4, LV_ALIGN_CENTER, 0, 0);
}
