const int LED_PIN = 4;    // LED接GPIO4
const int LIGHT_PIN = 7;  // 光敏中间点接GPIO7

void setup() {
  Serial.begin(115200);     // 打开串口看数字
  pinMode(LED_PIN, OUTPUT); // LED是输出
}

void loop() {
  long sum = 0;                          // 累加器，用long防溢出
  for (int i = 0; i < 10; i++) {         // 连读10次
    sum += analogRead(LIGHT_PIN);        // 每次读数加进总和
    delay(5);                            // 每次间隔5毫秒
  }
  int raw = sum / 10;                    // 平均值，就是平滑后的raw
  int brightness = map(raw, 50, 350, 255, 0);   // 按实测范围反着换算：越暗越亮
  brightness = constrain(brightness, 0, 255);   // 防超界，钳在0~255
  analogWrite(LED_PIN, brightness);             // PWM调光
  Serial.print("raw=");
  Serial.print(raw);
  Serial.print(" brightness=");
  Serial.println(brightness);
  delay(50);
}
