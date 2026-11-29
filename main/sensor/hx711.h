#ifndef HX711_SENSOR_H
#define HX711_SENSOR_H

#include <stdint.h>

#include "esp_err.h"

#define HX711_CALIBRATION_MODE 0
#define HX711_CALIBRATION_KNOWN_WEIGHT_GRAMS 105.0f

esp_err_t hx711_init(void);
esp_err_t hx711_tare(uint8_t samples);
esp_err_t hx711_read_weight(float *weight_grams, uint8_t samples);
esp_err_t hx711_calibrate(float known_weight_grams, uint8_t tare_samples,
                          uint8_t calibration_samples);

#endif