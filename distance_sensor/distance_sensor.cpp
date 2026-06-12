#include <Arduino.h>
#include <Wire.h>
#include <VL53L0X.h>

#include "config.h"
#include "distance_sensor.h"

VL53L0X sensor;

void initializeDistanceSensor()
{
    Wire.begin(
        SDA_PIN,
        SCL_PIN
    );

    sensor.init();

    sensor.setTimeout(500);

    sensor.startContinuous();

    Serial.println(
        "DISTANCE SENSOR INITIALIZED"
    );
}

float readDistance()
{
    float distance =
        sensor.readRangeContinuousMillimeters();

    Serial.print(
        "DISTANCE : "
    );

    Serial.println(
        distance
    );

    return distance;
}

void collectDistanceSamples(
    float samples[],
    int sampleCount
)
{
    for (int i = 0;
         i < sampleCount;
         i++)
    {
        samples[i] =
            readDistance();

        delay(
            SAMPLE_DELAY_MS
        );
    }
}