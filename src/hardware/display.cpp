#include "hardware/display.h"

#include "hardware/display_font.h"

LGFX tft;

void displayInit() {
#ifdef CYD_BUILD
  pinMode(static_cast<uint8_t>(config::kDisplayPinBl), OUTPUT);
  digitalWrite(static_cast<uint8_t>(config::kDisplayPinBl), HIGH);
#endif
  tft.init();
  tft.setRotation(0);
  tft.setBrightness(255);
  tft.setTextWrap(false);
  displayFontInit();
}
