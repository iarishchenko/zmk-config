/*
 *  Copyright (c) 2025 Ivan Arishchenko <iarishchenko@yandex.ru>
 *
 *  SPDX-License-Identifier: Apache-2.0
 */

#include <zephyr/kernel.h>

#define RED 0
#define BLUE 1

enum LED_SWITCH {
    OPEN,
    CLOSE
};

void reset_leds();
void set_led(enum LED_SWITCH sw);
