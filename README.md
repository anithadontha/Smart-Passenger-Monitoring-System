🚍 Smart Passenger Monitoring System – Smart Bus Counter

📌 Project Overview

The Smart Passenger Monitoring System is an Arduino-based embedded system designed to count and monitor people entering and exiting buses, theatres, seminar halls, auditoriums, and other public spaces. It helps monitor occupancy levels, track available capacity, and prevent overcrowding through an LCD display, LED indicators, and buzzer alerts.

🎯 Project Objectives

- To count the number of people entering and exiting a particular location.
- To monitor the total occupancy in real time.
- To display the remaining available capacity.
- To provide alerts when the maximum capacity is reached.
- To improve occupancy management and reduce overcrowding.

🔧 Hardware Components

- Arduino Uno
- 16x2 I2C LCD Display
- Three Push Buttons (Entry, Exit, Reset)
- Green LED
- Yellow LED
- Red LED
- Buzzer
- Breadboard
- Jumper Wires

💻 Software Requirements

- Arduino IDE
- Wokwi Simulator
- Arduino C/C++
- LiquidCrystal_I2C Library

⚙️ Working Principle

1. Entry Button: Increases the passenger count when a person enters.
2. Exit Button: Decreases the passenger count when a person exits.
3. Reset Button: Resets the passenger count to zero.
4. LCD Display: Displays the current number of people and the remaining capacity.
5. LED Indicators: Indicate the occupancy level based on the number of people.
6. Buzzer Alert: Produces an alert when the maximum capacity is reached.

📊 Occupancy Level Indication

Occupancy| LED Indication
0–19 People| 🟢 Green
20–31 People| 🟡 Yellow
32–40 People| 🔴 Red

Maximum Capacity: 40 People

🔔 Special Features

- Real-time passenger counting.
- Automatic occupancy level indication.
- LCD-based passenger information.
- Buzzer alert when the location reaches full capacity.
- Six-second full-capacity alarm.
- Passenger count reset functionality.
- Prevents the count from exceeding the defined maximum capacity.

🌍 Applications

1. Public Transportation: Monitoring passenger occupancy in buses.
2. Movie Theatres: Tracking audience entry, exit, and available seating.
3. Seminar Halls: Monitoring the number of participants during seminars.
4. Auditoriums: Managing audience occupancy during events.
5. Event Management: Monitoring attendance at public gatherings.
6. Educational Institutions: Monitoring occupancy in classrooms and halls.

🚀 Future Enhancements

- Automatic people detection using IR sensors.
- Real-time passenger monitoring through IoT.
- GPS-based bus tracking.
- Mobile application integration.
- Cloud-based data storage and monitoring.
- Digital occupancy reports.

👨‍💻 Project Information

- Project Title: Smart Passenger Monitoring System – Smart Bus Counter
- Domain: Embedded Systems
- Branch: Electronics and Communication Engineering (ECE)
- Controller: Arduino Uno
- Programming Language: Arduino C/C++
- Simulation Platform: Wokwi

👤 Author

Name:Anitha Dontha
Degree: B.Tech – Electronics and Communication Engineering
Project: Smart Passenger Monitoring System

📜 License

This project is intended for educational and academic purposes.
🔌 Project Simulation

The Smart Passenger Monitoring System circuit was designed and simulated using the Wokwi Arduino Simulator.

The simulation demonstrates passenger entry and exit counting, LCD display updates, LED occupancy indications, and buzzer alerts.

Simulation Diagram

![Smart Passenger Monitoring System](simulation.png..png)
