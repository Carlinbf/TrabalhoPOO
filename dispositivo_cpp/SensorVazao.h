#ifndef SENSOR_VAZAO_H
#define SENSOR_VAZAO_H

#include "Sensor.h"
#include <cstdlib>

class SensorVazao : public Sensor {

public:

    SensorVazao()
        : Sensor("VAZAO", "L/s") {}

    double ler() override {

        return rand() % 100;
    }
};

#endif