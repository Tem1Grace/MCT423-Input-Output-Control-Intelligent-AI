# MCT 423 – Input & Output Control: Intelligent AI

**Course:** MCT 423 – Artificial Intelligence  
**Assignment:** Input & Output Control – Intelligent AI  
**Institution:** Air Force Institute of Technology, Kaduna  
**Faculty:** Faculty of Air Engineering  
**Department:** Mechatronics Engineering Department  
**Student:** Taiwo Temiloluwa Grace  
**Matriculation Number:** U23MTE1036  
**Lecturer:** Dr. Abba Abdullahi

---

## 1. Project Overview

This project demonstrates digital input and output control using two microcontroller platforms: an Arduino Uno R3 and an ESP32 development board. Both circuits were designed and simulated using the [Wokwi online electronics simulator](https://wokwi.com/).

A pushbutton is used as the digital input device, and an LED is used as the visual output device. In each implementation, the microcontroller continuously reads the pushbutton state and controls the LED according to the program logic:

- When the pushbutton is released, the input reads **HIGH** and the LED is **OFF**.
- When the pushbutton is pressed, the input reads **LOW** and the LED is **ON**.

The two implementations demonstrate the same input–processing–output principle on different microcontroller platforms.

## 2. Project Objectives

The objectives of this assignment are to:

1. Understand the principles of digital input and output control.
2. Interface a pushbutton with a microcontroller.
3. Control an LED using a digital output pin.
4. Use conditional statements to make a microcontroller respond to an input signal.
5. Design and simulate circuits using Wokwi.
6. Implement and compare the same control task on an Arduino Uno and an ESP32.

## 3. Software and Technologies Used

| Tool / Technology | Purpose |
|---|---|
| Wokwi | Virtual circuit design and simulation |
| Arduino C/C++ | Programming language used for both implementations |
| Arduino Uno R3 | First microcontroller platform |
| ESP32 DevKitC V4 | Second microcontroller platform |
| GitHub | Version control, source-code hosting and project documentation |

## 4. Components Used

The following components were used in each circuit:

| Component | Quantity per circuit | Function |
|---|---:|---|
| Microcontroller board | 1 | Reads the input and controls the output |
| Pushbutton | 1 | Digital input device |
| LED | 1 | Visual output device |
| 220 Ω resistor | 1 | Limits current through the LED |
| Connecting wires | As required | Establish electrical connections |

## 5. Circuit Configurations

The two implementations use different pin numbers, while following the same control logic.

### 5.1 Arduino Uno R3

| Function | Arduino connection |
|---|---|
| Pushbutton input | Digital pin 3 (D3) |
| LED output | Digital pin 5 (D5), through a 220 Ω resistor |
| Ground | GND |
| Button configuration | `INPUT_PULLUP` |

The pushbutton is connected between D3 and GND. The LED is connected to D5 through the current-limiting resistor, with its cathode connected to GND.

### 5.2 ESP32

| Function | ESP32 connection |
|---|---|
| Pushbutton input | GPIO 19 |
| LED output | GPIO 18, through a 220 Ω resistor |
| Ground | GND |
| Button configuration | `INPUT_PULLUP` |

The pushbutton is connected between GPIO 19 and GND. The LED is connected to GPIO 18 through the current-limiting resistor, with its cathode connected to GND. The ESP32 uses 3.3 V GPIO logic; its GPIO pins must not be connected directly to 5 V.

## 6. System Operation

Both circuits follow the same sequence:

```text
Pushbutton input
       |
       v
Microcontroller reads input
       |
       v
Conditional decision (if/else)
       |
       v
LED output: ON or OFF
```

The button input is configured with the internal pull-up resistor. Therefore, the input is normally HIGH when the button is released. Pressing the button connects the input to GND, so the input reads LOW. The program checks this state and sets the LED output accordingly.

| Button condition | Input reading | LED state |
|---|---|---|
| Released | HIGH | OFF |
| Pressed | LOW | ON |

## 7. Arduino Uno Implementation

### 7.1 Wokwi Simulation

[Open the Arduino Uno input and output control project in Wokwi](https://wokwi.com/projects/482062790107635713)

### 7.2 Pin Configuration

- Input: Digital pin 3 (pushbutton)
- Output: Digital pin 5 (LED)
- Button mode: `INPUT_PULLUP`

### 7.3 Arduino Source Code

The following program reads the pushbutton state and switches the LED on while the button is pressed.

```cpp
int buttonPin = 3;
int ledPin = 5;

void setup() {
  pinMode(buttonPin, INPUT_PULLUP);
  pinMode(ledPin, OUTPUT);

  digitalWrite(ledPin, LOW);
}

void loop() {
  int buttonState = digitalRead(buttonPin);

  if (buttonState == LOW) {
    digitalWrite(ledPin, HIGH);
  }
  else {
    digitalWrite(ledPin, LOW);
  }
}
```

The standalone source file is located at [`Arduino/arduino_button_led.ino`](Arduino/arduino_button_led.ino).

### 7.4 Arduino Screenshots

**Complete Circuit**

![Arduino Circuit](Screenshots/Arduino/circuit.png)

**Arduino Source Code**

![Arduino Code](Screenshots/Arduino/code.png)

**LED OFF State**

![Arduino LED OFF](Screenshots/Arduino/led_off.png)

**LED ON State**

![Arduino LED ON](Screenshots/Arduino/led_on.png)

## 8. ESP32 Implementation

### 8.1 Wokwi Simulation

[Open the ESP32 input and output control project in Wokwi](https://wokwi.com/projects/482065389513138177)

### 8.2 Pin Configuration

- Input: GPIO 19 (pushbutton)
- Output: GPIO 18 (LED)
- Button mode: `INPUT_PULLUP`
- Board shown in the Wokwi project: ESP32 DevKitC V4

### 8.3 ESP32 Source Code

The ESP32 program uses the same control logic as the Arduino Uno implementation, with GPIO 19 assigned to the pushbutton and GPIO 18 assigned to the LED.

```cpp
// Define input and output pins
int buttonPin = 19;
int ledPin = 18;

void setup() {
  // Configure button as input
  pinMode(buttonPin, INPUT_PULLUP);

  // Configure LED as output
  pinMode(ledPin, OUTPUT);

  // Initially turn LED OFF
  digitalWrite(ledPin, LOW);
}

void loop() {
  // Read the pushbutton state
  int buttonState = digitalRead(buttonPin);

  // Check if the button is pressed
  if (buttonState == LOW) {
    // Turn LED ON
    digitalWrite(ledPin, HIGH);
  } else {
    // Turn LED OFF
    digitalWrite(ledPin, LOW);
  }
}
```

The standalone source file is located at [`ESP32/esp32_button_led.ino`](ESP32/esp32_button_led.ino).

### 8.4 ESP32 Screenshots

**Complete Circuit**

![ESP32 Circuit](Screenshots/ESP32/circuit.png)

**ESP32 Source Code**

![ESP32 Code](Screenshots/ESP32/code.png)

**LED OFF State**

![ESP32 LED OFF](Screenshots/ESP32/led_off.png)

**LED ON State**

![ESP32 LED ON](Screenshots/ESP32/led_on.png)

## 9. Simulation and Testing

Each circuit was tested in Wokwi by starting the simulation, pressing and holding the pushbutton, and then releasing it.

| Test | Arduino Uno expected behaviour | ESP32 expected behaviour |
|---|---|---|
| Start simulation | LED is OFF | LED is OFF |
| Press pushbutton | LED turns ON | LED turns ON |
| Hold pushbutton | LED remains ON | LED remains ON |
| Release pushbutton | LED turns OFF | LED turns OFF |

The screenshots in the `Screenshots/Arduino/` and `Screenshots/ESP32/` folders provide visual evidence of the circuit arrangements and LED states. Record any unexpected behaviour in the report rather than presenting an unverified result.

## 10. Comparison of the Two Microcontrollers

| Feature | Arduino Uno R3 | ESP32 DevKitC V4 |
|---|---|---|
| GPIO logic level | 5 V | 3.3 V |
| Input pin used | D3 | GPIO 19 |
| Output pin used | D5 | GPIO 18 |
| Internal pull-up used | Yes | Yes |
| Digital input/output control | Supported | Supported |
| Wi-Fi and Bluetooth | Not built into the Uno board | Available on the ESP32 platform |

Both boards successfully implement the same basic control concept. Their pin names and electrical logic levels differ, so circuit connections must be appropriate for the selected board.

## 11. Relevance to Intelligent Control

This assignment demonstrates the fundamental **input–processing–output** structure used in embedded systems and automation. The pushbutton provides input data, the microcontroller processes that data using a programmed condition, and the LED provides the corresponding output.

The circuits in this project use conventional conditional programming; they do not run a machine-learning model or independently learn from data. However, the same general structure can be extended in more advanced systems by using sensors as inputs and more sophisticated algorithms to determine outputs.

## 12. Repository Contents

The repository is organised as follows. Keep the filenames and folder paths consistent with the links and screenshot references used in this README.

```text
MCT423-Input-Output-Control-Intelligent-AI/
|
|-- README.md
|
|-- Arduino/
|   |-- arduino_button_led.ino
|   |-- diagram.json
|   `-- wokwi_project_link.txt
|
|-- ESP32/
|   |-- esp32_button_led.ino
|   |-- diagram.json
|   `-- wokwi_project_link.txt
|
|-- Screenshots/
|   |-- Arduino/
|   |   |-- circuit.png
|   |   |-- code.png
|   |   |-- led_off.png
|   |   `-- led_on.png
|   |
|   `-- ESP32/
|       |-- circuit.png
|       |-- code.png
|       |-- led_off.png
|       `-- led_on.png
|
|-- Report/
|   `-- MCT423_Assignment_Report.pdf
|
`-- Recording/
    `-- MCT423_Arduino_ESP32_Demonstration.mp4
```

## 13. Technical Report and Demonstration

- **Technical report:** [MCT423_Assignment_Report.pdf](Report/MCT423_Assignment_Report.pdf)
- **Arduino Uno Wokwi project:** [Open simulation](https://wokwi.com/projects/482062790107635713)
- **ESP32 Wokwi project:** [Open simulation](https://wokwi.com/projects/482065389513138177)
- **Demonstration video:** Save the completed recording as `Recording/MCT423_Arduino_ESP32_Demonstration.mp4` and add it to the repository. The link will work once that file has been uploaded.

## 14. Conclusion

The assignment demonstrates digital input and output control using an Arduino Uno R3 and an ESP32 development board. In both implementations, a pushbutton provides the input signal and an LED provides the visual output. The programs read the button state and control the LED using an `if/else` conditional statement.

The exercise provides practical experience in circuit design, microcontroller programming, simulation, component interfacing and technical documentation. It also establishes a foundation for understanding more advanced embedded and intelligent control systems.

---

**MCT 423 – Artificial Intelligence**  
**Mechatronics Engineering Department**  
**Faculty of Air Engineering, Air Force Institute of Technology, Kaduna**
