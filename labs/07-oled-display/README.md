# 实验七 OLED 显示

状态：已完成（2026-12-26 实物成功）

## 零件
- 0.96 寸 OLED 屏，SSD1306 驱动，128x64，I2C 接口
- 引脚：GND / VCC / SCL / SDA，I2C 地址 0x3C（背面 0x7A/0x7B 为地址选择焊盘）
- 公母杜邦线 4 根，不用面包板

## 接线
- OLED GND → 主板 GND
- OLED VCC → 主板 3V3（不要接 5V）
- OLED SCL → GPIO9
- OLED SDA → GPIO8
- 代码里 Wire.begin(8, 9)：先 SDA 后 SCL，顺序别反

## 环境
- Arduino IDE 库管理器安装 Adafruit SSD1306（含 Adafruit GFX 依赖，全部安装）

## 原理
- I2C 是两线总线：SDA 传数据，SCL 是时钟；每个器件有地址，0x3C 写错程序会卡在初始化
- 屏幕显示分两步：先把内容写进内存（clearDisplay → setTextSize → setCursor → println），再 display() 一次上屏
- 坐标原点在左上角，x 向右、y 向下

## 现象
- 先显示 Hello! 两秒，之后计数器每秒加一（字号 1 标签 + 字号 3 大数字）

## 踩坑
- 代码比前面实验长，库和对象的概念第一次出现，骨架填空待补
