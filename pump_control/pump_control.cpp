#include <Arduino.h>

#include "config.h"
#include "pump_control.h"

void initializePump()
{
    pinMode(PUMP_PIN, OUTPUT);

    digitalWrite(PUMP_PIN, LOW);

    Serial.println("PUMP INITIALIZED");
}

void turnPumpOn()
{
    digitalWrite(PUMP_PIN, HIGH);

    Serial.println("PUMP ON");
}

void turnPumpOff()
{
    digitalWrite(PUMP_PIN, LOW);

    Serial.println("PUMP OFF");
}