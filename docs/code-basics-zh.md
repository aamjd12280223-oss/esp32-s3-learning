# 代码基础：从看懂到会写

## 每个程序的固定骨架
```cpp
const int LED_PIN = 4;        // 1. 定义引脚（常量）

void setup() {                // 2. 开机运行一次
  pinMode(LED_PIN, OUTPUT);   //    设置引脚方向
  Serial.begin(115200);       //    打开串口
}

void loop() {                 // 3. 无限循环
  digitalWrite(LED_PIN, HIGH);
  delay(500);
  digitalWrite(LED_PIN, LOW);
  delay(500);
}
```

## 和 Python 对照
| Python | Arduino C++ | 说明 |
|---|---|---|
| `x = 4` | `int x = 4;` | 变量要声明类型，句尾加分号 |
| `print("hi")` | `Serial.println("hi");` | 串口打印 |
| `time.sleep(0.5)` | `delay(500);` | 延时，单位毫秒 |
| `while True:` | `void loop() { }` | 无限循环 |
| `if x == 1:` | `if (x == 1) { }` | 条件加括号，代码块加大括号 |
| `# 注释` | `// 注释` | 注释符号不同 |

## 常用函数
| 函数 | 作用 |
|---|---|
| `pinMode(引脚, OUTPUT)` | 设为输出 |
| `pinMode(引脚, INPUT_PULLUP)` | 设为输入并启用内部上拉（按键用） |
| `digitalWrite(引脚, HIGH/LOW)` | 输出高/低电平 |
| `digitalRead(引脚)` | 读取输入是 HIGH 还是 LOW |
| `analogRead(引脚)` | 读取模拟值 0-4095（电位器、光敏） |
| `analogWrite(引脚, 0-255)` | PWM 输出，调亮度/转速 |
| `delay(毫秒)` | 等待 |
| `Serial.println(内容)` | 串口打印一行 |

## 学习方法：三步
1. **看懂**：逐行说出每行干什么（现在阶段）
2. **改动**：改一个数字，先预测再验证（改 delay、改引脚）
3. **仿写**：遮住原代码，凭记忆写骨架，写不出再看

写不出代码是正常的：先用现成代码跑通硬件，理解后再仿写。顺序不要反。
