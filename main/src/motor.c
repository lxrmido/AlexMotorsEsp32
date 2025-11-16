#include "motor.h"
#include "driver/gpio.h"

static uint8_t motors_mask;
static const uint8_t motor_gpios[5] = {1, 3, 4, 5, 6};

static inline void set_gpio(uint32_t gpio, int level)
{
    gpio_set_level(gpio, level);
}

void motors_set_mask(uint8_t mask)
{
    motors_mask = mask & 0x1F;
    for (int i = 0; i < 5; i++) {
        uint32_t gpio = motor_gpios[i];
        int on = (motors_mask >> i) & 0x01;
        set_gpio(gpio, on ? 1 : 0);
    }
}

uint8_t motors_get_mask(void)
{
    return motors_mask;
}

void motors_init(void)
{
    for (int i = 0; i < 5; i++) {
        uint32_t gpio = motor_gpios[i];
        gpio_reset_pin(gpio);
        gpio_set_direction(gpio, GPIO_MODE_OUTPUT);
        gpio_set_level(gpio, 0);
    }
    motors_set_mask(0);
}

uint32_t motors_get_gpio_by_index(int i)
{
    return motor_gpios[i];
}