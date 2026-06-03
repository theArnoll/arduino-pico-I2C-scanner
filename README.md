# Arduino-Pico I²C Scanner

English | [繁體中文 / Traditional Chinese](#arduino-pico-ic-掃描器-繁體中文)

> **Disclaimer:** This README and the foundational code were completely written by Gemini (an AI model by Google) and I'm only done some minor changes. However, the translation of the `Serial.print()` statements and the code comments into English was done by the me.

A simple, ready-to-use I²C scanner specifically tailored for the Waveshare RP2040-Zero board using the [Earle Philhower `arduino-pico` core](https://github.com/earlephilhower/arduino-pico "null"). This tool helps you quickly verify if your I²C devices (sensors, displays, etc.) are correctly wired and detected by the microcontroller.

## 🚀 Features

- Scans all valid I²C addresses (0x01 to 0x7F).

- Easy configuration for custom I²C pins (SDA/SCL) to utilize the RP2040's flexible pin multiplexing.

- Outputs results clearly to the Serial Monitor.

## 🛠 Hardware Setup

The RP2040 allows flexible pin assignments. By default, this script provides commented-out examples to define specific GP (General Purpose) pins.

For example, on the RP2040-Zero, you might connect:

- **SDA** -> `GP0`

- **SCL** -> `GP1`

*Note: Ensure your I²C bus has pull-up resistors (typically 4.7kΩ - 10kΩ connected to 3.3V). Many breakout boards have these built-in, but bare ICs do not.*

## 💻 Usage

1. Open the code in the Arduino IDE.

2. Select your board (`Raspberry Pi RP2040 Boards` -> `Waveshare RP2040 Zero`).

3. If your wiring differs from the default I²C pins, uncomment and modify the following lines in the `setup()` function:
   
   ```arduino
   Wire.setSDA(0); // Replace 0 with your SDA GP pin number
   Wire.setSCL(1); // Replace 1 with your SCL GP pin number
   ```

4. Upload the code to your board.

5. Open the **Serial Monitor** and set the baud rate to **115200**.

6. The scanner will report any discovered I²C addresses every 5 seconds.

## Testing

> Fun fact: this paragraph is the only paragraph written by me

Tested using the boards and devices listed below:

- RP2040-Zero
  
  - CY8CMBR3116 bare IC (for project: [theArnoll/CHUKITHM](https://github.com/theArnoll/CHUKITHM))

# Arduino-Pico I²C 掃描器 (繁體中文)

> **免責聲明：** 本 README 說明文件與底層程式碼完全由 Gemini (Google 的 AI 模型) 生成，我只有做了一點細部修改。但程式碼當中的 `Serial.print()` 輸出訊息以及程式註解的英文翻譯，皆由我親自完成。

這是一個專為 Waveshare RP2040-Zero 開發板打造、隨插即用的 I²C 掃描器，適用於 [Earle Philhower 開發的 `arduino-pico` 核心](https://github.com/earlephilhower/arduino-pico "null")。此工具能幫助你快速驗證 I²C 裝置（感測器、顯示器等）是否已正確接線並被微控制器識別。

## 🚀 功能特色

- 掃描所有有效的 I²C 位址（從 0x01 到 0x7F）。

- 可輕鬆自訂 I²C 腳位（SDA/SCL），充分發揮 RP2040 靈活的腳位定義優勢。

- 將掃描結果清晰地輸出至序列埠監控視窗。

## 🛠 硬體接線

RP2040 允許靈活的腳位分配。在預設情況下，程式碼中提供了註解掉的範例，讓你自訂 GP (General Purpose) 腳位。

例如，在 RP2040-Zero 上，你可能會這樣接線：

- **SDA** 腳位接至 -> `GP0`

- **SCL** 腳位接至 -> `GP1`

*注意：請確保你的 I²C 匯流排帶有上拉電阻（通常是將 4.7kΩ 至 10kΩ 的電阻連接到 3.3V）。許多市售模組已內建上拉電阻，但如果是連接裸晶片 (IC) 則必須手動外加。*

## 💻 使用方法

1. 在 Arduino IDE 中打開程式碼。

2. 選擇你的開發板 (`Raspberry Pi RP2040 Boards` -> `Waveshare RP2040 Zero`)。

3. 如果你的接線與預設的 I²C 腳位不同，請取消註解並修改 `setup()` 函式中的這兩行：
   
   ```arduino
   Wire.setSDA(0); // 將 0 替換為你的 SDA GP 腳位編號
   Wire.setSCL(1); // 將 1 替換為你的 SCL GP 腳位編號
   ```

4. 將程式碼上傳至開發板。

5. 開啟 **序列埠監控視窗 (Serial Monitor)** 並將鮑率 (Baud Rate) 設定為 **115200**。

6. 掃描器會每隔 5 秒鐘回報一次找到的 I²C 裝置位址。

## 測試

> **備註：** 本段落是唯一由我親自撰寫的內容，但原文是英文，中文又是用 AI 翻譯的

已使用下列開發板與裝置進行測試並驗證通過：

- RP2040-Zero
  - CY8CMBR3116 裸晶片
