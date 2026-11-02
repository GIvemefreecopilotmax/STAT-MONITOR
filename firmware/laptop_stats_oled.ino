#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

// ------------------------
// OLED config
// ------------------------
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1
#define OLED_ADDR 0x3C

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

// ------------------------
// Button pins
// ------------------------
const uint8_t BTN_PREV = 4;   // GP4
const uint8_t BTN_NEXT = 5;   // GP5

// ------------------------
// OLED I2C pins
// ------------------------
const uint8_t SDA_PIN = 8;    // GP8
const uint8_t SCL_PIN = 9;    // GP9

// ------------------------
// Screen data
// ------------------------
const uint8_t SCREEN_COUNT = 8;

const char* titles[SCREEN_COUNT] = {
  "CPU",
  "RAM",
  "TEMP",
  "DISK",
  "WIFI",
  "BAT",
  "UPTIME",
  "STATUS"
};

const char* values[SCREEN_COUNT] = {
  "62%",
  "3.8 GB",
  "47C",
  "78%",
  "Strong",
  "92%",
  "02:14:08",
  "READY"
};

int currentIndex = 0;

// Debounce
unsigned long lastButtonPress = 0;
const unsigned long DEBOUNCE_MS = 250;

void setup() {
  Serial.begin(115200);

  pinMode(BTN_PREV, INPUT_PULLUP);
  pinMode(BTN_NEXT, INPUT_PULLUP);

  Wire.begin(SDA_PIN, SCL_PIN);

  if (!display.begin(SSD1306_SWITCHCAPVCC, OLED_ADDR)) {
    Serial.println("OLED init failed");
    while (1) {}
  }

  display.clearDisplay();
  display.setTextColor(WHITE);
  display.setTextSize(1);
  drawScreen();
}

void loop() {
  handleButton(BTN_PREV, -1);
  handleButton(BTN_NEXT, 1);
}

void handleButton(uint8_t pin, int direction) {
  if (digitalRead(pin) == LOW) {
    unsigned long now = millis();

    if (now - lastButtonPress > DEBOUNCE_MS) {
      lastButtonPress = now;

      if (direction < 0) {
        currentIndex--;
        if (currentIndex < 0) currentIndex = SCREEN_COUNT - 1;
      } else {
        currentIndex++;
        if (currentIndex >= SCREEN_COUNT) currentIndex = 0;
      }

      drawScreen();
    }

    while (digitalRead(pin) == LOW) {
      delay(10);
    }
  }
}

void drawScreen() {
  display.clearDisplay();

  // Title
  display.setTextSize(2);
  display.setCursor(0, 0);
  display.print(titles[currentIndex]);

  // Divider line
  display.drawFastHLine(0, 18, 128, WHITE);

  // Value
  display.setTextSize(3);
  display.setCursor(0, 26);
  display.print(values[currentIndex]);

  // Small footer
  display.setTextSize(1);
  display.setCursor(0, 56);
  display.print("Prev  Next");

  display.display();
}
