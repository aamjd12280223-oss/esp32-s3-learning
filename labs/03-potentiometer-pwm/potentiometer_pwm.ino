const int LED_PIN = 4;  // 外接LED接GPIO4
const int POT_PIN = 6;  // 电位器中间脚接GPIO6

void setup() {
  Serial.begin(115200);       // 打开串口看数字
  pinMode(LED_PIN, OUTPUT);   // LED是输出
}

void loop() {
  int raw = analogRead(POT_PIN);              // 读电位器，0~4095
  int brightness = map(raw, 0, 4095, 0, 255); // 换算成亮度0~255
  analogWrite(LED_PIN, brightness);           // PWM调光
  Serial.print("raw=");
  Serial.print(raw);
  Serial.print(" brightness=");
  Serial.println(brightness);
  delay(50);
}
