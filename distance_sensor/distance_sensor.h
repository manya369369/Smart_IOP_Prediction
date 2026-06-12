#ifndef DISTANCE_SENSOR_H
#define DISTANCE_SENSOR_H

void initializeDistanceSensor();

float readDistance();

void collectDistanceSamples(
    float samples[],
    int sampleCount
);

#endif