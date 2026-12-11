#pragma once

#define WS2812_BITBANG_NOP_FUDGE 0.4

//spi bus
#define SPI_DRIVER          SPID1
#define SPI_SCK_PIN         A5
#define SPI_SCK_PAL_MODE    5
#define SPI_MISO_PIN        A6
#define SPI_MISO_PAL_MODE   5
#define SPI_MOSI_PIN        A7
#define SPI_MOSI_PAL_MODE   5

//screen
#define LCD_CS_PIN          A4
#define LCD_DC_PIN          B0
#define LCD_RST_PIN         B1
#define LCD_BL_PIN          B12
#define QUANTUM_PAINTER_DISPLAY_TIMEOUT 0
#define TOUCH_CS_PIN        B2
#define TOUCH_IRQ_PIN       B10
#define SD_CS_PIN           B11

//pogo
#define RS485_L_RX_PIN      B4
#define RS485_L__TX_PIN     B3
#define RS485_L_DE_PIN      C13
#define RS485_L_TE_PIN      B6

#define RS485_R_RX_PIN      A3
#define RS485_R__TX_PIN     A2
#define RS485_R_DE_PIN      B14
#define RS485_R_TE_PIN      B15

#define POGO_SENSE_L_PIN    B5
#define POGO_SENSE_R_PIN    B13