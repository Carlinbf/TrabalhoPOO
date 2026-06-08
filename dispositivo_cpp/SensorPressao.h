#ifndef SENSOR_PRESSAO_H
#define SENSOR_PRESSAO_H

#include "Sensor.h"
#include <cstdlib>

class SensorPressao : public Sensor {

public:

    SensorPressao()
        : Sensor("PRESSAO", "bar") {}

    double ler() override {

        return 4.0 + (rand() % 50) / 10.0;
    }
};

#endif