#include QMK_KEYBOARD_H
#include <string.h>
#include "qp.h"
#include "raw_hid.h"

static painter_device_t display;
static uint32_t notif_timer = 0;
static bool notif_active = false;
static char notif_msg[31];

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT(
        KC_MPRV, KC_MNXT, KC_MPLY
    )
};

bool encoder_update_user(uint8_t index, bool clockwise){
    if (index == 0){
        tap_code(clockwise ? KC_VOLU : KC_VOLD);
    }
    return false;
}

void keyboard_post_init_user(void){
    gpio_set_pin_output(TOUCH_CS_PIN);
    gpio_write_pin_high(TOUCH_CS_PIN);
    gpio_set_pin_output(SD_CS_PIN);
    gpio_write_pin_high(SD_CS_PIN);
    gpio_set_pin_input_high(TOUCH_IRQ_PIN);

    gpio_set_pin_output(LCD_BL_PIN);
    gpio_write_pin_low(LCD_BL_PIN);

    display = qp_ili9341_make_spi_device(240, 320, LCD_CS_PIN, LCD_DC_PIN, LCD_RST_PIN, 4, 0);
    qp_init(display, QP_ROTATION_0);
    qp_power(display, true);

    qp_rect(display, 0, 0, 239, 319, 0, 0, 0, true);
}

void raw_hid_receive(uint8_t *data, uint8_t length){
    if (length < 2 || data[0] != 0x01){
        return;
    }

    memcpy(notif_msg, &data[1], 30);
    notif_msg[30] = '\0';

    qp_rect(display, 8, 8, 231, 72, 167, 165, 242, true);
    qp_flush(display);
    notif_timer = timer_read32();
    notif_active = true;
}

void housekeeping_task_user(void){
    if (notif_active && timer_elapsed32(notif_timer) > 15000){
        qp_rect(display, 8, 8, 231, 72, 0, 0, 0, true);
        qp_flush(display);
        notif_active = false;
    }
}