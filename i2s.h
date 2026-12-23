#ifndef I2S_H
#define I2S_H

#include <stdint.h>
#include <stdbool.h>
#include "hardware/pio.h"
#include "hardware/dma.h"
#include "TinyBit-lib/tinybit.h"

// I2S pin definitions
#define I2S_PIN_DIN     6
#define I2S_PIN_BCLK    7
#define I2S_PIN_LRCLK   8
#define I2S_PIN_SDMODE   9

// Audio configuration
#define I2S_SAMPLE_RATE     22000
#define I2S_BITS_PER_SAMPLE 16

extern bool muted;

// Initialize I2S peripheral with PIO and DMA
void i2s_init(void);
void i2s_queue_samples(void);

#endif // I2S_H
