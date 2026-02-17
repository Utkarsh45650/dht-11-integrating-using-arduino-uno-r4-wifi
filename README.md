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
- [Future Enhancements](#future-enhancements)
- [License](#license)

## 🎯 Overview

This project demonstrates how to interface a DHT-11 digital temperature and humidity sensor with the Arduino UNO R4 WiFi board using PlatformIO. The sensor readings are displayed on the Serial Monitor every 2 seconds.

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

| Component | Quantity | Description |
|-----------|----------|-------------|
| Arduino UNO R4 WiFi | 1 | Main microcontroller board |
| DHT-11 Sensor | 1 | Temperature & humidity sensor |
| Jumper Wires | 3 | For connections (Male-to-Female) |
| USB Cable | 1 | For programming and power |
| Breadboard (Optional) | 1 | For easy prototyping |
| 10kΩ Resistor (Optional) | 1 | Pull-up resistor (some DHT-11 modules have built-in) |

## 💻 Software Requirements

- **PlatformIO IDE** (VS Code Extension) or PlatformIO Core
- **Arduino Framework** for Renesas-RA platform
- **Libraries:**
  - DHT sensor library by Adafruit (v1.4.6)
  - Adafruit Unified Sensor library (v1.1.15)

## 🔌 Circuit Diagram

### Wiring Connections

```
DHT-11 Sensor    →    Arduino UNO R4 WiFi
─────────────────────────────────────────
VCC (Pin 1)      →    5V
DATA (Pin 2)     →    Digital Pin 2
NC (Pin 3)       →    Not Connected
GND (Pin 4)      →    GND
```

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
   - Check all wiring connections
   - Ensure DHT-11 DATA pin is properly connected to D2
   - Verify power (5V) and ground (GND) connections

2. **Wrong Pin Number**
   - Verify DHTPIN is set to correct pin (default: 2)
   - Check physical connection matches code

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
