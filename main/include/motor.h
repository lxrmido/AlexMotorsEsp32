#ifndef MOTOR_H
#define MOTOR_H

#include <stdint.h>

void motors_init(void);
void motors_set_mask(uint8_t mask);
uint8_t motors_get_mask(void);
uint32_t motors_get_gpio_by_index(int i);

#endif