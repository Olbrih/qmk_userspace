#pragma once

#ifdef SPI_DRIVER
#    undef SPI_DRIVER
#endif
#define SPI_DRIVER SPID0

#ifdef SPI_SCK_PIN
#    undef SPI_SCK_PIN
#endif
#define SPI_SCK_PIN GP2

#ifdef SPI_MOSI_PIN
#    undef SPI_MOSI_PIN
#endif
#define SPI_MOSI_PIN GP3

#ifdef SPI_MISO_PIN
#    undef SPI_MISO_PIN
#endif
#define SPI_MISO_PIN GP4

#define CIRQUE_PINNACLE_SPI_CS_PIN GP1
#define CIRQUE_PINNACLE_SPI_DR_PIN GP0
#define CIRQUE_PINNACLE_DIAMETER_MM 35
