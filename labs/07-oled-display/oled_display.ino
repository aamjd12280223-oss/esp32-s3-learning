#include <Wire.h>              // I2C 通信库，类似 Python 的 import
#include <Adafruit_GFX.h>      // 图形基础库（画字、画线）
#include <Adafruit_SSD1306.h>  // SSD1306 屏幕驱动库

#define SCREEN_WIDTH 128       // 屏幕宽 128 像素
#define SCREEN_HEIGHT 64       // 屏幕高 64 像素

// 创建屏幕对象：宽、高、I2C 通道、复位引脚（-1 表示不用）
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

int count = 0;                 // 全局变量：计数器

void setup() {
  Wire.begin(8, 9);            // 启动 I2C：SDA=GPIO8，SCL=GPIO9
  // 初始化屏幕，地址 0x3C；失败就卡住不动，方便排查
  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    while (true) {}
  }
  display.clearDisplay();      // 清屏（清的是内存里的画面）
  display.setTextSize(2);      // 字号 2
  display.setTextColor(SSD1306_WHITE);  // 白色字
  display.setCursor(20, 25);   // 光标位置：x=20，y=25（原点左上角）
  display.println("Hello!");   // 把字写进内存
  display.display();           // 真正上屏
  delay(2000);                 // 显示 2 秒
}

void loop() {
  display.clearDisplay();      // 每轮先清屏
  display.setTextSize(1);      // 小字标签
  display.setCursor(0, 0);
  display.println("Count:");
  display.setTextSize(3);      // 大数字
  display.setCursor(0, 20);
  display.println(count);      // 显示当前计数
  display.display();           // 上屏
  count = count + 1;           // 计数加一
  delay(1000);                 // 每秒更新一次
}
