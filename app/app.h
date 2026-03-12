#ifndef APP_H
#define APP_H

// TODO: refactor project settings so that the include PATH adds driver/ dir.
#include "../drivers/uart_driver.h"

void app_init();
void app_run();

#endif