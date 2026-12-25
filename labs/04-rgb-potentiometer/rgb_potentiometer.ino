const int POT_PIN = 6;   // 电位器中间脚接GPIO6
const int RGB_PIN = 48;  // 板载RGB灯在GPIO48

void setup() {
  Serial.begin(115200);  // 打开串口看数字
}

void loop() {
  int raw = analogRead(POT_PIN);          // 读电位器，0~4095
  int pos = map(raw, 0, 4095, 0, 510);    // 换算成0~510，渐变分两段每段255
  int r, g, b;                            // 红绿蓝三个亮度
  if (pos < 255) {        // 前半段：红渐灭，绿渐亮
    r = 255 - pos;
    g = pos;
    b = 0;
  } else {                // 后半段：绿渐灭，蓝渐亮
    r = 0;
    g = 510 - pos;
    b = pos - 255;
  }
  neopixelWrite(RGB_PIN, r, g, b);  // 三个亮度发给RGB灯混色
  Serial.print("raw=");
  Serial.print(raw);
  Serial.print(" r=");
  Serial.print(r);
  Serial.print(" g=");
  Serial.print(g);
  Serial.print(" b=");
  Serial.println(b);
  delay(50);
}
