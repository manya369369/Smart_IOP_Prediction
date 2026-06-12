#include <Arduino.h>
#include <Smart_IOP_Estimation_inferencing.h>

#include "tinyml_model.h"
#include "model_data.h"

static float features[FEATURE_COUNT];

void initializeTinyML()
{
    Serial.println("TinyML Initializing...");
    Serial.println("Edge Impulse Model Ready");
}

float predictIOP(
    float deformation,
    float peakTime,
    float velocity
)
{
    features[DEFORMATION_INDEX] = deformation;
    features[PEAKTIME_INDEX] = peakTime;
    features[VELOCITY_INDEX] = velocity;

    signal_t signal;
    ei_impulse_result_t result;

    int err =
        numpy::signal_from_buffer(
            features,
            FEATURE_COUNT,
            &signal
        );

    if (err != 0)
    {
        Serial.println("Signal creation failed");
        return -1;
    }

    EI_IMPULSE_ERROR res =
        run_classifier(
            &signal,
            &result,
            false
        );

    if (res != EI_IMPULSE_OK)
    {
        Serial.println("Inference failed");
        return -1;
    }

    return result.classification[0].value;
}