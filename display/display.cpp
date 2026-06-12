#include <Arduino.h>

#include "display.h"

void displayIOP(float iop)
{
    String status;

    if (iop <= 21)
    {
        status = "NORMAL";
    }
    else if (iop <= 24)
    {
        status = "GLAUCOMA SUSPECT";
    }
    else
    {
        status = "HIGH RISK";
    }

    Serial.println();
    Serial.println("================================");
    Serial.print("Estimated IOP : ");
    Serial.print(iop);
    Serial.println(" mmHg");

    Serial.print("Status : ");
    Serial.println(status);

    Serial.println("================================");
    Serial.println();
}