#include <Arduino.h>

#include "config.h"
#include "ir_sensor.h"

void initializeIR()
{
    pinMode(IR_PIN, INPUT);

    Serial.println("IR SENSOR INITIALIZED");
}

bool checkIR()
{
    bool status = digitalRead(IR_PIN);

    Serial.print("IR STATUS: ");
    Serial.println(status);

    return status;
}