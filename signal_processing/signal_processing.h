#ifndef SIGNAL_PROCESSING_H
#define SIGNAL_PROCESSING_H

float calculateMaximumDeformation(
    float initialDistance,
    float minimumDistance
);

float calculateVelocity(
    float deformation,
    float peakTime
);

float calculatePeakTime(
    unsigned long startTime,
    unsigned long peakTime
);

float findMinimumDistance(
    float samples[],
    int sampleCount
);

#endif