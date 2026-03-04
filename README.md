🌞 Solar Powered Smart Irrigation System
📌 Project Overview

The Solar Powered Smart Irrigation System is an automated irrigation solution that uses solar energy and soil moisture sensing to efficiently water crops.
The system reduces water wastage, minimizes human effort, and operates independently using renewable energy.

This project is designed for agricultural fields, gardens, and small farms where electricity availability is limited.

🎯 Objectives

Automate irrigation based on soil moisture level

Reduce water wastage

Use renewable solar energy

Provide real-time monitoring

Allow manual motor control via dashboard

🛠️ Hardware Components Used

Microcontroller (Arduino / ESP32 / ESP8266)

Soil Moisture Sensor

Temperature & Humidity Sensor (DHT11 / DHT22)

Solar Panel

Rechargeable Battery

Water Pump

Relay Module

Voltage Sensor Module

Connecting Wires & Pipes

💻 Software Technologies Used

Arduino IDE

Embedded C / Arduino Programming

Node.js (if using server)

HTML, CSS, JavaScript (Web Dashboard)

⚙️ System Working Principle

The soil moisture sensor continuously checks soil condition.

If soil moisture falls below a predefined threshold:

The microcontroller activates the relay.

The water pump turns ON.

When soil moisture reaches sufficient level:

Pump automatically turns OFF.

Solar panel charges the battery to power the system.

Sensor data is displayed on a web dashboard (if IoT enabled).

📊 Features

✔ Automatic irrigation control
✔ Solar powered operation
✔ Real-time soil moisture monitoring
✔ Temperature & humidity display
✔ Battery voltage monitoring
✔ Manual motor ON/OFF control
✔ Water-saving mechanism

🧠 Flow of Operation

Sensor Data → Microcontroller → Decision Logic → Relay → Water Pump
↓
Web Dashboard Display

🔌 Circuit Connection Summary

Soil Sensor → Analog Pin

DHT Sensor → Digital Pin

Relay → Digital Output Pin

Voltage Sensor → Analog Pin

Pump → Relay Module

Solar Panel → Charge Controller → Battery → System

📂 Project Folder Structure

Solar-Powered-Smart-Irrigation-System/
│
├── code.ino              # Arduino firmware
├── server.js             # Backend server (if IoT enabled)
├── public/               # Web dashboard files
│   ├── index.html
│   ├── style.css
│   └── script.js
├── circuit.txt           # Circuit description
└── README.md

🚀 How to Run the Project

Step 1 – Hardware Setup

Connect all components according to the circuit diagram.

Step 2 – Upload Firmware

Open code.ino in Arduino IDE

Select correct board & COM port

Upload code

Step 3 – Run Web Dashboard (If Applicable)

npm install
node server.js

Open browser:

http://localhost:3000

🌍 Applications

Small scale farming

Smart agriculture

Garden automation

Water conservation systems

🔮 Future Improvements

AI-based crop detection

Weather forecast integration

Mobile app integration

Cloud data storage

GSM-based alert system

📈 Advantages

Saves water

Uses renewable energy

Low maintenance

Cost-effective

Scalable for large farms

👨‍💻 Author

Kamalesh
GitHub: https://github.com/kamalesh-1017