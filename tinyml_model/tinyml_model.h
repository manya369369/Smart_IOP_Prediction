#ifndef TINYML_MODEL_H
#define TINYML_MODEL_H

void initializeTinyML();

float predictIOP(
    float deformation,
    float peakTime,
    float velocity
);

#endif