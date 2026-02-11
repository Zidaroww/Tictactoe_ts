
#include "touchscreen.h"
#include "ui.h"


void setup() {
  touchscreen_setup();
  ui_init();
 // lv_gui_button();
}

void loop() {
  lv_task_handler();
  lv_tick_inc(5);
  delay(5);
}