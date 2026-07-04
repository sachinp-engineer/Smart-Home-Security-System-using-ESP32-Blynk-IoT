# 🏠 Smart Home Security System using ESP32 & Blynk IoT

An IoT-based Smart Home Security System developed using the **ESP32**, **PIR Motion Sensor**, **HC-SR04 Ultrasonic Sensor**, **IR Obstacle Sensor**, **16×2 I2C LCD**, and **Blynk IoT**. The system continuously monitors its surroundings, detects intrusions, displays real-time information on an LCD, and sends live updates to the Blynk dashboard.

---

## 📌 Features

- 🚶 Detects human motion using a PIR sensor
- 📏 Measures object distance using an HC-SR04 ultrasonic sensor
- 📡 Detects nearby obstacles using an IR sensor
- 📺 Displays system status on a 16×2 I2C LCD
- 📱 Real-time monitoring using Blynk IoT
- 🚨 Intruder alert indication using an LED
- ☁️ Cloud-based monitoring and notifications
- 📊 Live distance monitoring through Blynk Dashboard

---

## 🛠️ Components Used

| Component | Quantity |
|-----------|----------|
| ESP32 Development Board | 1 |
| PIR Motion Sensor | 1 |
| HC-SR04 Ultrasonic Sensor | 1 |
| IR Obstacle Sensor | 1 |
| 16×2 I2C LCD Display | 1 |
| LED | 1 |
| Jumper Wires | As Required |

---

## ⚙️ Software Used

- 💻 Arduino IDE
- 🌐 Blynk IoT Platform
- 🔌 ESP32 Board Package
- 🧪 Wokwi Simulator

---

## 📂 Project Structure

```
Smart_Home_Security_System/
│
├── Smart_Home_Security_System.ino
├── README.md
├── Report.pdf
├── Circuit_Diagram.png
├── Results/
│   ├── Startup.png
│   ├── Motion_Detected.png
│   ├── System_Safe.png
│   ├── Blynk_Normal.png
│   └── Blynk_Intruder.png
```

---

## 🔌 Circuit Diagram

Add your circuit diagram here.

```
images/Circuit_Diagram.png
```

---

## 📱 Blynk Dashboard

### Virtual Pins

| Virtual Pin | Function |
|-------------|----------|
| V0 | Motion LED |
| V1 | IR LED |
| V2 | Distance Gauge & Value |
| V3 | LED Control |
| V4 | Security Status |
| V5 | Terminal Log |

### Event

```
intruder_alert
```

---

## 🚀 Working Principle

1. ESP32 initializes all sensors.
2. PIR sensor detects human motion.
3. Ultrasonic sensor measures the distance.
4. IR sensor detects nearby obstacles.
5. LCD displays the current system status.
6. Sensor readings are uploaded to Blynk.
7. If motion is detected and the object is within the threshold distance, an intrusion alert is generated.
8. LED turns ON and the Blynk dashboard updates instantly.

---

## 📸 Simulation Results

### ✅ System Startup

- LCD displays **Smart Home Connecting**
- ESP32 connects to Wi-Fi and Blynk

### ✅ Normal Operation

- LCD displays **System Safe**
- Distance is continuously updated
- Motion LED remains OFF

### ✅ Motion Detection

- Motion LED turns ON
- LCD displays **Motion Detect**
- Intruder alert is generated
- Dashboard status changes to **Intruder**

---

## 📊 Blynk Dashboard

The dashboard provides:

- 🟢 Motion Status
- 🟢 IR Sensor Status
- 📏 Distance Gauge
- 📈 Live Distance Monitoring
- 📝 Terminal Logs
- 🚨 Intruder Status

---

## 📈 Sample Output

```
Motion: 1 | IR: 0 | Distance: 1.99 cm

**********************
Intruder
**********************
```

---

## 🌟 Applications

- 🏠 Smart Homes
- 🏢 Office Security
- 🏭 Industrial Monitoring
- 🔒 Restricted Area Monitoring
- 🚪 Door Security Systems

---

## 🔮 Future Improvements

- 📷 ESP32-CAM Integration
- 🔔 Buzzer Alarm
- 📩 SMS Notifications
- 📧 Email Alerts
- 🤖 Face Recognition
- 🔑 Smart Door Lock
- ☁️ Cloud Database Logging

---

## 📚 Libraries Used

- WiFi.h
- BlynkSimpleEsp32.h
- LiquidCrystal_I2C.h

---

## 👨‍💻 Author

**Sachin P**

Electrical & Electronics Engineering (EEE)

---

## ⭐ If you found this project useful, consider giving this repository a Star!
