const int LED_PIN = 4;     // 外接LED接GPIO4
const int BUTTON_PIN = 5;  // 按键接GPIO5

void setup() {
  pinMode(LED_PIN, OUTPUT);            // LED是输出
  pinMode(BUTTON_PIN, INPUT_PULLUP);   // 按键是带内部上拉的输入，没按时被拉到3.3V
}

void loop() {
  if (digitalRead(BUTTON_PIN) == LOW) {  // 读到LOW=按下（接通GND，0V）
    digitalWrite(LED_PIN, HIGH);         // 给LED高电平，亮
  } else {                               // 没按，读到HIGH（3.3V）
    digitalWrite(LED_PIN, LOW);          // LED灭
  }
}
