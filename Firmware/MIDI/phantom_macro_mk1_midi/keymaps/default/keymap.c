#include QMK_KEYBOARD_H

extern MidiDevice midi_device;

//need its adc reading after finish making the hardware
static int16_t slider_analog_read(pin_t pin){
    (void)pin;
    return 0;
}

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT(

        MI_C, MI_Cs, MI_D, MI_Ds, MI_E, MI_F,
        MI_Fs, MI_G, MI_Gs, MI_A, MI_As, MI_B,

        MI_OCTD, MI_OCTU, MI_SUST, UG_TOGG,

        KC_MUTE, KC_MPLY, KC_MSTP
    )
};

bool encoder_update_user(uint8_t index, bool clockwise){
    if (index == 0){
        midi_send_cc(&midi_device, 0, 74, clockwise ? 127 : 0);
    } else if (index == 1) {
        midi_send_cc(&midi_device, 0, 75, clockwise ? 127 : 0);
    } else if (index == 2) {
        tap_code(clockwise ? KC_VOLU : KC_VOLD);
    }
    return false;
}

void housekeeping_task_user(void){
    static const pin_t      slider_pins[4] = {SLIDER_1_PIN, SLIDER_2_PIN, SLIDER_3_PIN, SLIDER_4_PIN};
    static const uint8_t    slider_cc[4]   = {70, 71, 72, 73};
    static uint8_t          last_val[4]    = {255, 255, 255, 255};

    for (uint8_t i = 0; i < 4; i++){
        uint8_t midi_val = (uint8_t)(slider_analog_read(slider_pins[i]) >> 5);
        if (midi_val != last_val[i]){
            last_val[i] = midi_val;
            midi_send_cc(&midi_device, 0, slider_cc[i], midi_val);
        }
    }   
}