#pragma once

#define MATRIX_ROWS 3
#define MATRIX_COLS 12

#define WS2812_BITBANG_NOP_FUDGE 0.4
#define MIDI_ADVANCED


#define I2C_DRIVER           I2CD1
#define I2C1_SDA_PIN         A14
#define I2C1_SCL_PIN         A15
#define I2C1_SDA_PAL_MODE    4
#define I2C1_SCL_PAL_MODE    4
#define MPR121_IRQ_PIN       A7
#define MPR121_I2C_ADDR      (0x5A << 1)


// slider
#define SLIDER_1_PIN    A5
#define SLIDER_2_PIN    A6
#define SLIDER_3_PIN    C4
#define SLIDER_4_PIN    C5


// left ltc2855
#define RS485_L_RX_PIN  A3
#define RS485_L_TX_PIN  A2
#define RS485_L_DE_PIN  A4
#define RS485_L_TE_PIN  A1

// right ltc2855
#define RS485_R_RX_PIN  B11
#define RS485_R_TX_PIN  B10
#define RS485_R_DE_PIN  C11
#define RS485_R_TE_PIN  C10

// POGO sense
#define POGO_SENSE_L_PIN    A0
#define POGO_SENSE_R_PIN    C12