// Loki 펌웨어 0단계: 보드 동작 확인
// - 내장 D2 LED(GPIO 2)를 1초 간격으로 깜빡인다.
// - 시리얼(115200)에 1초마다 상태 한 줄을 출력한다.
// 서보·Wi-Fi 코드는 아직 넣지 않는다 (이슈 #6).

#include <Arduino.h>

namespace {

constexpr uint8_t kStatusLedPin = 2;         // docs/rules.md 4절: 상태 LED
constexpr uint32_t kSerialBaud = 115200;     // docs/rules.md 4절: 시리얼
constexpr uint32_t kBlinkIntervalMs = 1000;

uint32_t lastToggleMs = 0;
bool ledOn = false;

}  // namespace

void setup() {
  Serial.begin(kSerialBaud);
  pinMode(kStatusLedPin, OUTPUT);
  digitalWrite(kStatusLedPin, LOW);

  delay(500);  // 시리얼 모니터가 연결될 시간을 조금 준다
  Serial.println();
  Serial.println("Loki firmware: blink test start");
}

void loop() {
  const uint32_t now = millis();
  if (now - lastToggleMs < kBlinkIntervalMs) {
    return;
  }
  lastToggleMs = now;

  ledOn = !ledOn;
  digitalWrite(kStatusLedPin, ledOn ? HIGH : LOW);

  Serial.printf("Loki alive | uptime %lu s | LED %s\n",
                static_cast<unsigned long>(now / 1000), ledOn ? "ON" : "OFF");
}
