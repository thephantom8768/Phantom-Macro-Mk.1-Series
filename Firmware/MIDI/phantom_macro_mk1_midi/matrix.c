#include "matrix.h"
#include "quantum.h"

static matrix_row_t matrix[MATRIX_ROWS];

static const pin_t mx_pins[4] = {B3, B4, B5, B7};
static const pin_t enc_pins[3] = {C8, C9, A8};


//for replacing with i2c register later when built
static uint16_t read_mpr121_touch_state(void){
    return 0;
}

void matrix_init(void){
    for (uint8_t i = 0; i < 4; i++){
        gpio_set_pin_input_high(mx_pins[i]);
    }
    for (uint8_t i = 0; i < 3; i++){
        gpio_set_pin_input_high(enc_pins[i]);
    }
    gpio_set_pin_input_high(MPR121_IRQ_PIN);

    for (uint8_t r = 0; r < MATRIX_ROWS; r++){
        matrix[r] = 0;
    }
}
    
uint8_t matrix_scan(void){
    matrix_row_t prev[MATRIX_ROWS];
    for (uint8_t r = 0; r < MATRIX_ROWS; r++){
        prev[r] = matrix[r];
    }

    //piano pads
    matrix[0] = (matrix_row_t)(read_mpr121_touch_state() & 0x0FFF);

    //mx switch
    matrix_row_t mx_row = 0;
    for (uint8_t i = 0; i < 4; i++){
        if (!gpio_read_pin(mx_pins[i])){
            mx_row |= (1U << i);
        }
    }
    matrix[1] = mx_row;

    //rotary encoder
    matrix_row_t enc_row = 0;
    for (uint8_t i = 0; i < 3; i++){
        if (!gpio_read_pin(enc_pins[i])){
                enc_row |= (1U << i);
        }
    }
    matrix[2] = enc_row;

    uint8_t changed = 0;
    for (uint8_t r = 0; r < MATRIX_ROWS; r++){
        if (prev[r] != matrix[r]){
            changed = 1;
        }
    }

    return changed;
}

matrix_row_t matrix_get_row(uint8_t row){
    return matrix[row];
}

void matrix_print(void){
}
