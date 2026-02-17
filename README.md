# DHT-11 Temperature & Humidity Sensor with Arduino UNO R4 WiFi

A PlatformIO project for integrating the DHT-11 temperature and humidity sensor with Arduino UNO R4 WiFi board. This project reads environmental data and displays it via Serial Monitor.

## 📋 Table of Contents
- [Overview](#overview)
- [Features](#features)
- [Hardware Requirements](#hardware-requirements)
- [Software Requirements](#software-requirements)
- [Circuit Diagram](#circuit-diagram)
- [Installation](#installation)
- [Usage](#usage)
- [Project Structure](#project-structure)
- [Configuration](#configuration)
- [Troubleshooting](#troubleshooting)
- [Step-by-Step Checklist](#step-by-step-checklist)
- [Future Enhancements](#future-enhancements)
- [License](#license)

## 🎯 Overview

This project demonstrates how to interface a DHT-11 digital temperature and humidity sensor with the Arduino UNO R4 WiFi board using PlatformIO. The sensor readings are displayed on the Serial Monitor every 2 seconds.

**✨ Super Simple Setup:** Only 3 components needed - Arduino, DHT-11 sensor, and USB cable. No breadboard, no resistors, no complicated wiring!

**Key Specifications:**
- Temperature Range: 0-50°C (±2°C accuracy)
- Humidity Range: 20-80% RH (±5% accuracy)
- Sampling Rate: 1Hz (once per second)
- Operating Voltage: 3.3V - 5V

## ✨ Features

- ✅ Real-time temperature monitoring (in Celsius)
- ✅ Real-time humidity monitoring (in percentage)
- ✅ Error handling for sensor read failures
- ✅ Serial communication at 9600 baud rate
- ✅ 2-second interval between readings
- ✅ Simple and clean code structure
- ✅ Uses Adafruit DHT sensor library

## 🔧 Hardware Requirements

### Essential Components Only:

| Component | Quantity | Description |
|-----------|----------|-------------|
| Arduino UNO R4 WiFi | 1 | Main microcontroller board |
| DHT-11 Sensor Module | 1 | Temperature & humidity sensor (with built-in pull-up resistor) |
| USB Cable | 1 | For programming and power |

**Note:** Most DHT-11 modules come with a built-in pull-up resistor, so no external components are needed. You can connect the sensor directly to the Arduino!

## 💻 Software Requirements

- **PlatformIO IDE** (VS Code Extension) or PlatformIO Core
- **Arduino Framework** for Renesas-RA platform
- **Libraries:**
  - DHT sensor library by Adafruit (v1.4.6)
  - Adafruit Unified Sensor library (v1.1.15)

## 🔌 Circuit Diagram

### Wiring Connections (Direct - No Breadboard Needed!)

```
DHT-11 Sensor    →    Arduino UNO R4 WiFi
─────────────────────────────────────────
VCC (+)          →    5V
DATA (OUT/S)     →    Digital Pin 2
GND (-)          →    GND
```

**Simple 3-Wire Connection:** Just connect the three pins directly from your DHT-11 module to the Arduino - no breadboard or additional resistors required!

### Pin Configuration

| DHT-11 Pin | Connection | Arduino Pin |
|------------|------------|-------------|
| VCC (+)    | Power      | 5V          |
| DATA       | Signal     | D2          |
| GND (-)    | Ground     | GND         |

**Note:** If using a 3-pin DHT-11 module, ensure the DATA pin is connected to Digital Pin 2.

## 📥 Installation

### Step 1: Install PlatformIO
1. Install [Visual Studio Code](https://code.visualstudio.com/)
2. Open VS Code Extensions (Ctrl+Shift+X)
3. Search for "PlatformIO IDE"
4. Click Install and wait for completion

### Step 2: Clone or Download Project
```bash
git clone https://github.com/Utkarsh45650/dht-11-integrating-using-arduino-uno-r4-wifi.git
cd dht-11-integrating-using-arduino-uno-r4-wifi
```

### Step 3: Open Project in PlatformIO
1. Open VS Code
2. Click on PlatformIO icon (alien head) on the left sidebar
3. Select "Open Project"
4. Navigate to the project folder and open it

### Step 4: Configure COM Port (if needed)
Edit `platformio.ini` and update the COM port:
```ini
upload_port = COM15    ; Change to your Arduino's COM port
monitor_port = COM15   ; Change to your Arduino's COM port
```

To find your COM port:
- **Windows:** Device Manager → Ports (COM & LPT)
- **Linux:** `ls /dev/ttyUSB*` or `ls /dev/ttyACM*`
- **macOS:** `ls /dev/tty.*`

### Step 5: Build the Project
1. Click on PlatformIO icon
2. Click "Build" under Project Tasks
3. Wait for compilation to complete

### Step 6: Upload to Arduino
1. Connect Arduino UNO R4 WiFi via USB
2. Click "Upload" under Project Tasks
3. Wait for upload to complete

### Step 7: Open Serial Monitor
1. Click "Monitor" under Project Tasks
2. Serial Monitor will open at 9600 baud rate
3. Observe temperature and humidity readings

## 🚀 Usage

After uploading the code:

1. **Power on** the Arduino board
2. **Open Serial Monitor** (PlatformIO → Monitor)
3. **Set baud rate** to 9600
4. **Observe readings** displayed every 2 seconds:

```
DHT11 Sensor Initialized
Humidity: 45.00 %  |  
Temperature: 23.50°C
Humidity: 44.50 %  |  
Temperature: 23.40°C
```

### Reading the Output

- **Humidity:** Displayed in percentage (%)
- **Temperature:** Displayed in Celsius (°C)
- **Update Interval:** 2 seconds
- **Error Message:** "Failed to read from DHT sensor!" indicates connection issues

## 📁 Project Structure

```
dht-11-integrating-using-arduino-uno-r4-wifi/
│
├── src/
│   └── main.cpp              # Main source code
│
├── include/
│   └── README                # Header files directory
│
├── lib/
│   └── README                # Private libraries
│
├── test/
│   └── README                # Unit tests
│
├── platformio.ini            # PlatformIO configuration
└── README.md                 # This file
```

## ⚙️ Configuration

### Modifying Pin Connection
To change the DHT-11 data pin, edit `src/main.cpp`:

```cpp
#define DHTPIN 2     // Change this to your desired pin
```

### Changing Sensor Type
To use DHT-22 instead of DHT-11:

```cpp
#define DHTTYPE DHT22   // Change from DHT11 to DHT22
```

### Adjusting Reading Interval
To change the delay between readings:

```cpp
delay(2000);  // Change 2000 (2 seconds) to desired milliseconds
```

### Temperature in Fahrenheit
To read temperature in Fahrenheit, modify the loop:

```cpp
float temperature = dht.readTemperature(true);  // true = Fahrenheit
```

## 🔍 Troubleshooting

### Problem: "Failed to read from DHT sensor!"

**Possible Causes & Solutions:**

1. **Loose Connections**
   - Check that DHT-11 module is firmly seated in Arduino pins
   - Ensure DATA/OUT pin is properly connected to D2
   - Verify VCC/+ is connected to 5V
   - Verify GND/- is connected to GND
   - Try reseating the sensor pins

2. **Wrong Pin Number**
   - Verify DHTPIN is set to correct pin (default: 2)
   - Check physical connection matches code
   - Ensure DATA pin connects to Arduino Pin 2 (not Pin 3 or other)

3. **Insufficient Power**
   - Ensure Arduino is properly powered via USB
   - Try using external 5V power supply if needed

4. **Faulty Sensor**
   - Test sensor with another Arduino or circuit
   - Replace sensor if consistently failing

5. **Timing Issues**
   - Increase delay in loop (try 3000ms instead of 2000ms)
   - Add delay after dht.begin() in setup()

### Problem: No Serial Output

**Solutions:**
- Check Serial Monitor baud rate is set to 9600
- Verify correct COM port is selected
- Press Reset button on Arduino
- Re-upload the code

### Problem: Incorrect Temperature/Humidity Values

**Solutions:**
- Let sensor stabilize for 1-2 minutes after power on
- Avoid placing sensor near heat sources
- Ensure sensor is not exposed to direct sunlight
- Check if using correct sensor type (DHT11 vs DHT22)

### Problem: Upload Failed

**Solutions:**
- Check USB cable is properly connected
- Verify correct board selected (uno_r4_wifi)
- Update COM port in platformio.ini
- Try different USB port or cable
- Press Reset button before uploading

## ✅ Step-by-Step Checklist

Follow this comprehensive checklist to successfully complete your project from start to finish.

### 🛠️ Phase 1: Pre-Project Setup

#### Hardware Preparation
- [ ] **1.1** Gather all required components (Only 3 items!):
  - [ ] Arduino UNO R4 WiFi board
  - [ ] DHT-11 sensor module (3-pin with built-in resistor)
  - [ ] USB cable (Type-C for Arduino UNO R4 WiFi)

- [ ] **1.2** Inspect hardware for damage:
  - [ ] Check Arduino board for physical damage
  - [ ] Verify DHT-11 sensor pins are not bent or broken
  - [ ] Test USB cable with another device

- [ ] **1.3** Verify Arduino board functionality:
  - [ ] Connect Arduino to computer via USB
  - [ ] Check if power LED lights up
  - [ ] Verify board is detected by computer

### 💻 Phase 2: Software Installation

#### Install Development Environment
- [ ] **2.1** Download and install Visual Studio Code:
  - [ ] Visit https://code.visualstudio.com/
  - [ ] Download appropriate version for your OS
  - [ ] Run installer and complete installation
  - [ ] Launch VS Code to verify installation

- [ ] **2.2** Install PlatformIO IDE Extension:
  - [ ] Open VS Code
  - [ ] Press `Ctrl + Shift + X` (Windows/Linux) or `Cmd + Shift + X` (Mac)
  - [ ] Search for "PlatformIO IDE"
  - [ ] Click "Install" button
  - [ ] Wait for installation to complete (may take 5-10 minutes)
  - [ ] Restart VS Code if prompted
  - [ ] Verify PlatformIO icon appears in left sidebar

- [ ] **2.3** Install USB drivers (if needed):
  - [ ] Windows: Usually auto-installed
  - [ ] Linux: Add user to dialout group (`sudo usermod -a -G dialout $USER`)
  - [ ] Mac: Install CH340/CH341 drivers if needed

### 📥 Phase 3: Project Setup

#### Get the Project
- [ ] **3.1** Choose your method:
  - **Option A: Clone from GitHub**
    - [ ] Open terminal/command prompt
    - [ ] Navigate to desired directory
    - [ ] Run: `git clone https://github.com/Utkarsh45650/dht-11-integrating-using-arduino-uno-r4-wifi.git`
    - [ ] Navigate into project folder
  
  - **Option B: Download ZIP**
    - [ ] Visit GitHub repository
    - [ ] Click "Code" → "Download ZIP"
    - [ ] Extract ZIP to desired location
    - [ ] Note the extraction path

#### Open Project in PlatformIO
- [ ] **3.2** Open project in VS Code:
  - [ ] Launch VS Code
  - [ ] Click PlatformIO icon (alien head) in left sidebar
  - [ ] Click "Open" under "PIO Home"
  - [ ] Click "Open Project"
  - [ ] Navigate to project folder
  - [ ] Click "Open" button

- [ ] **3.3** Verify project structure:
  - [ ] Check `src/main.cpp` file exists
  - [ ] Check `platformio.ini` file exists
  - [ ] Verify `lib` and `include` folders are present

### 🔌 Phase 4: Hardware Assembly

#### Circuit Connection
- [ ] **4.1** Identify DHT-11 sensor pins:
  - [ ] Locate the 3 pins on your DHT-11 module
  - [ ] Usually labeled as: VCC/+, DATA/OUT/S, GND/-
  - [ ] Your module has a built-in pull-up resistor (no external resistor needed!)

- [ ] **4.2** Connect power (VCC):
  - [ ] Connect DHT-11 VCC/+ pin directly to Arduino 5V pin
  - [ ] Ensure firm connection (push pin into socket)

- [ ] **4.3** Connect ground (GND):
  - [ ] Connect DHT-11 GND/- pin directly to Arduino GND pin
  - [ ] Ensure firm connection

- [ ] **4.4** Connect data signal (DATA):
  - [ ] Connect DHT-11 DATA/OUT/S pin directly to Arduino Digital Pin 2
  - [ ] Ensure firm connection
  - [ ] This is where the sensor sends temperature and humidity data

- [ ] **4.5** Double-check all connections:
  - [ ] DHT-11 VCC/+ → Arduino 5V ✓
  - [ ] DHT-11 DATA/OUT → Arduino Pin D2 ✓
  - [ ] DHT-11 GND/- → Arduino GND ✓
  - [ ] All pins are firmly connected
  - [ ] Sensor is securely attached to Arduino

- [ ] **4.6** Take a photo of your setup:
  - [ ] Document your wiring for future reference
  - [ ] Useful for troubleshooting

### ⚙️ Phase 5: Configuration

#### Configure COM Port
- [ ] **5.1** Find Arduino COM port:
  - **Windows:**
    - [ ] Open Device Manager
    - [ ] Expand "Ports (COM & LPT)"
    - [ ] Note the COM port (e.g., COM15)
  
  - **Linux:**
    - [ ] Open terminal
    - [ ] Run: `ls /dev/ttyUSB*` or `ls /dev/ttyACM*`
    - [ ] Note the device path
  
  - **Mac:**
    - [ ] Open terminal
    - [ ] Run: `ls /dev/tty.*`
    - [ ] Note the device path

- [ ] **5.2** Update platformio.ini:
  - [ ] Open `platformio.ini` file
  - [ ] Find `upload_port` line
  - [ ] Replace with your COM port (e.g., `upload_port = COM15`)
  - [ ] Find `monitor_port` line
  - [ ] Replace with your COM port (e.g., `monitor_port = COM15`)
  - [ ] Save file (`Ctrl + S`)

#### Review Code Configuration
- [ ] **5.3** Open and review main.cpp:
  - [ ] Verify `#define DHTPIN 2` matches your wiring
  - [ ] Verify `#define DHTTYPE DHT11` is correct
  - [ ] Check `Serial.begin(9600)` matches monitor speed
  - [ ] Understand the code logic

### 🔨 Phase 6: Build and Upload

#### Build Project
- [ ] **6.1** Clean build environment:
  - [ ] Click PlatformIO icon
  - [ ] Expand project tasks
  - [ ] Click "Clean" (optional, but recommended for first build)

- [ ] **6.2** Build the project:
  - [ ] Click "Build" under General
  - [ ] Wait for compilation to complete
  - [ ] Check for any errors in terminal
  - [ ] Verify "SUCCESS" message appears

- [ ] **6.3** Review build output:
  - [ ] Note program size
  - [ ] Check for warnings (address if any)
  - [ ] Ensure no errors reported

#### Upload to Arduino
- [ ] **6.4** Connect Arduino:
  - [ ] Plug Arduino into computer via USB
  - [ ] Wait for driver installation (Windows)
  - [ ] Verify power LED on Arduino is lit

- [ ] **6.5** Upload code:
  - [ ] Click "Upload" under General
  - [ ] Wait for upload to start
  - [ ] Observe upload progress in terminal
  - [ ] Wait for "SUCCESS" message
  - [ ] Arduino should restart automatically

- [ ] **6.6** Verify upload:
  - [ ] Check Arduino TX/RX LEDs blink during upload
  - [ ] Verify "SUCCESS" message in output
  - [ ] Note program memory usage

### 🧪 Phase 7: Testing

#### Initial Testing
- [ ] **7.1** Open Serial Monitor:
  - [ ] Click "Monitor" under General in PlatformIO
  - [ ] Wait for Serial Monitor to open
  - [ ] Verify baud rate shows 9600

- [ ] **7.2** Verify initialization:
  - [ ] Look for "DHT11 Sensor Initialized" message
  - [ ] If not visible, press Reset button on Arduino
  - [ ] Allow 2-3 seconds for readings to start

- [ ] **7.3** Check sensor readings:
  - [ ] Verify humidity values appear (format: "Humidity: XX.XX %")
  - [ ] Verify temperature values appear (format: "Temperature: XX.XX°C")
  - [ ] Confirm readings update every 2 seconds
  - [ ] Check values are within reasonable range:
    - Humidity: 20-80%
    - Temperature: 0-50°C

#### Sensor Validation
- [ ] **7.4** Test sensor response:
  - [ ] Breathe gently on sensor (humidity should increase)
  - [ ] Observe humidity rising by 5-15%
  - [ ] Wait for readings to stabilize
  - [ ] Hold sensor (temperature should increase slightly)
  - [ ] Observe temperature rising by 1-3°C
  - [ ] Release and wait for readings to normalize

- [ ] **7.5** Check error handling:
  - [ ] Disconnect DATA wire while monitoring
  - [ ] Verify "Failed to read from DHT sensor!" message appears
  - [ ] Reconnect DATA wire
  - [ ] Verify normal readings resume

- [ ] **7.6** Stability test:
  - [ ] Let system run for 5 minutes
  - [ ] Observe readings for consistency
  - [ ] Check for frequent error messages (should be rare/none)
  - [ ] Note any anomalies in readings

### 📊 Phase 8: Data Verification

#### Compare with Reference
- [ ] **8.1** Cross-check readings:
  - [ ] Compare with weather station/thermostat in room
  - [ ] Check temperature within ±2°C accuracy
  - [ ] Check humidity within ±5% accuracy
  - [ ] Account for DHT-11 sensor location

- [ ] **8.2** Record baseline data:
  - [ ] Note ambient temperature
  - [ ] Note ambient humidity
  - [ ] Take screenshot of Serial Monitor
  - [ ] Save for future comparison

### 📝 Phase 9: Documentation

#### Project Documentation
- [ ] **9.1** Document your work:
  - [ ] Take photo of completed circuit
  - [ ] Screenshot of working Serial Monitor output
  - [ ] Note any modifications made
  - [ ] Record COM port used
  - [ ] Save pin configuration

- [ ] **9.2** Create notes:
  - [ ] List any issues encountered and solutions
  - [ ] Document sensor accuracy observations
  - [ ] Note environmental conditions during testing
  - [ ] Record build date and version info

### ✅ Final Verification

#### Project Completion
- [ ] **All hardware properly connected**
- [ ] **Code compiles without errors**
- [ ] **Successfully uploaded to Arduino**
- [ ] **Serial Monitor shows sensor readings**
- [ ] **Readings update every 2 seconds**
- [ ] **Values are within expected ranges**
- [ ] **No frequent error messages**
- [ ] **Sensor responds to environmental changes**
- [ ] **Project documented with photos/notes**
- [ ] **All questions answered or researched**

### 📌 Quick Reference Card

**Keep this information handy:**
```
Hardware Setup: Direct Connection (No Breadboard!)
─────────────────────────────────────────────────
Board: Arduino UNO R4 WiFi
Sensor: DHT-11 Module (3-pin with built-in resistor)
Connection: Direct plug-in (3 wires)
  - DHT VCC  → Arduino 5V
  - DHT DATA → Arduino Pin D2
  - DHT GND  → Arduino GND

Software Config:
─────────────────────────────────────────────────
Data Pin: Digital Pin 2
Serial Baud: 9600
Update Rate: 2 seconds
COM Port: _________ (fill in your port)
Project Location: _________ (fill in your path)
```

**Estimated Completion Time:** 30-45 minutes (first time), 15 minutes (subsequent builds)

---

## 🚀 Future Enhancements

Here are some ideas to extend this project:

- [ ] Add LCD display for readings without computer
- [ ] Implement WiFi connectivity for web dashboard
- [ ] Log data to SD card or cloud storage
- [ ] Add temperature/humidity threshold alerts (LEDs/Buzzer)
- [ ] Create mobile app for remote monitoring
- [ ] Add multiple DHT sensors for different rooms
- [ ] Implement data visualization graphs
- [ ] Add MQTT protocol for IoT integration
- [ ] Calculate heat index and dew point
- [ ] Create RESTful API for sensor data

## 📝 License

This project is open-source and available for educational purposes. Feel free to modify and distribute.

## 👤 Author

**Utkarsh**
- GitHub: [@Utkarsh45650](https://github.com/Utkarsh45650)

## 🙏 Acknowledgments

- Adafruit for the DHT sensor library
- PlatformIO community
- Arduino community

## 📞 Support

If you encounter any issues or have questions:
1. Check the [Troubleshooting](#troubleshooting) section
2. Open an issue on GitHub
3. Consult PlatformIO documentation

---

**Last Updated:** February 17, 2026

**Project Status:** ✅ Active and Working
