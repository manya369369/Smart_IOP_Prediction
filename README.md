# Smart Intraocular Pressure (IOP) Estimation System using TinyML

## Problem Statement

Glaucoma is one of the leading causes of irreversible blindness worldwide. Early diagnosis often requires the measurement of Intraocular Pressure (IOP), which is typically performed using specialized ophthalmic instruments. Such equipment can be expensive, bulky, and difficult to access in resource-constrained environments.

This project aims to develop a low-cost prototype capable of estimating IOP using corneal deformation analysis and TinyML deployed on an ESP32 microcontroller.

---

## Project Overview

The proposed system utilizes a controlled air puff to induce deformation on an eye-like surface. A VL53L0X Time-of-Flight distance sensor captures the deformation response, from which biomechanical features are extracted. These features are then processed by a TinyML model running directly on the ESP32 to estimate the corresponding IOP value.

The project demonstrates the integration of embedded systems, sensor-based measurement, signal processing, and edge machine learning for real-time physiological parameter estimation.

---

## System Workflow

IR Sensor Detection
→ Air Pump Activation
→ Corneal Deformation Simulation
→ Distance Measurement using VL53L0X
→ Feature Extraction
→ TinyML Inference
→ IOP Prediction

---

## Hardware Components

* ESP32 Development Board
* VL53L0X Time-of-Flight Distance Sensor
* Infrared (IR) Sensor
* Air Pump
* MOSFET Driver Circuit
* External Battery Supply
* Artificial Eye Prototype (Balloon-Based)

---

## Prerequisites

Before running the project, install the following libraries in the Arduino IDE.

### Required Libraries

* VL53LOX BY POLOLU
* Wire Library (included with Arduino IDE)

### TinyML Deployment

The TinyML model was developed using Edge Impulse and exported for deployment on the ESP32 platform.

Ensure that the Edge Impulse exported library files are included in the project before compilation.

---

## Feature Extraction

The following biomechanical features are extracted from the distance measurements:

### Maximum Deformation

Difference between the initial distance and the minimum recorded distance during deformation.

### Peak Response Time

Time required to reach maximum deformation.

### Deformation Velocity

Rate of deformation calculated using deformation magnitude and peak response time.

---

## TinyML Model

A TinyML model was trained using a curated dataset containing reference IOP values and corresponding biomechanical response parameters.

### Dataset Description

The training dataset consists of reference IOP values and corresponding deformation-response parameters derived from controlled experimental observations and feature generation methods.

### Input Features

* Maximum Deformation
* Peak Response Time
* Deformation Velocity

### Output

* Estimated Intraocular Pressure (IOP)

The trained model was exported and deployed on the ESP32 using Edge Impulse.

---

## Software Architecture

Sensor Layer
→ Signal Processing Layer
→ Feature Extraction Layer
→ TinyML Inference Layer
→ Result Display Layer

---

## Project Structure

```text
Smart_IOP_Estimation/

├── main.ino
├── config.h
├── model_data.h
│
├── ir_sensor.cpp
├── ir_sensor.h
│
├── pump_control.cpp
├── pump_control.h
│
├── distance_sensor.cpp
├── distance_sensor.h
│
├── signal_processing.cpp
├── signal_processing.h
│
├── tinyml_model.cpp
├── tinyml_model.h
│
├── display.cpp
├── display.h
│
└── README.md
```

---

## Setup Instructions

1. Install the required Arduino libraries.
2. Connect all hardware components according to the project configuration.
3. Import the Edge Impulse exported library into the Arduino environment.
4. Open the project in Arduino IDE.
5. Select the correct ESP32 board and COM port.
6. Upload the firmware to the ESP32.
7. Power the system and monitor output through the Serial Monitor.

---

## Results

The system successfully demonstrates:

* Air-puff generation
* Real-time deformation sensing
* Distance-based feature extraction
* On-device TinyML inference
* Real-time IOP estimation on ESP32

---

## Future Scope

* Clinical-grade calibration using real corneal measurements
* Improved pneumatic control mechanisms
* Enhanced sensing accuracy
* Integration with OLED/LCD displays
* Mobile application support
* Cloud-assisted patient monitoring

---
