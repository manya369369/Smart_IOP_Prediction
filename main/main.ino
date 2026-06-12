#include <Arduino.h>

#include "config.h"

#include "ir_sensor.h"
#include "pump_control.h"
#include "distance_sensor.h"

#include "signal_processing.h"

#include "tinyml_model.h"

#include "display.h"

float samples[SAMPLE_COUNT];

void setup()
{
    Serial.begin(SERIAL_BAUD);

    Serial.println();
    Serial.println("SMART IOP SYSTEM STARTING...");
    Serial.println("----------------------------");

    initializeIR();

    initializePump();

    initializeDistanceSensor();

    initializeTinyML();

    Serial.println("SYSTEM READY");
    Serial.println();
}

void loop()
{
    bool eyeDetected = checkIR();

    if (eyeDetected)
    {
        Serial.println("Eye Detected");

        turnPumpOn();

        collectDistanceSamples(
            samples,
            SAMPLE_COUNT
        );

        turnPumpOff();

        float initialDistance =
            samples[0];

        float minimumDistance =
            findMinimumDistance(
                samples,
                SAMPLE_COUNT
            );

        float deformation =
            calculateMaximumDeformation(
                initialDistance,
                minimumDistance
            );

        int peakIndex = 0;

        for (
            int i = 1;
            i < SAMPLE_COUNT;
            i++
        )
        {
            if (
                samples[i] <
                samples[peakIndex]
            )
            {
                peakIndex = i;
            }
        }

        unsigned long startTime = 0;

        unsigned long peakTimestamp =
            peakIndex *
            SAMPLE_DELAY_MS;

        float peakTime =
            calculatePeakTime(
                startTime,
                peakTimestamp
            );

        float velocity =
            calculateVelocity(
                deformation,
                peakTime
            );

        float predictedIOP =
            predictIOP(
                deformation,
                peakTime,
                velocity
            );

        Serial.println();
        Serial.println("FEATURES");

        Serial.print(
            "Initial Distance : "
        );
        Serial.println(
            initialDistance
        );

        Serial.print(
            "Minimum Distance : "
        );
        Serial.println(
            minimumDistance
        );

        Serial.print(
            "Deformation : "
        );
        Serial.println(
            deformation
        );

        Serial.print(
            "Peak Time : "
        );
        Serial.println(
            peakTime
        );

        Serial.print(
            "Velocity : "
        );
        Serial.println(
            velocity
        );

        Serial.println();
        Serial.println(
            "AI RESULT"
        );

        Serial.print(
            "Predicted IOP : "
        );
        Serial.println(
            predictedIOP
        );

        displayIOP(
            predictedIOP
        );
        delay(5000);        

        while (checkIR())
        {
            delay(500);
        }
    }

    delay(100);
}