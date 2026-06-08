#ifndef SENSOR_NIVEL_H
#define SENSOR_NIVEL_H

#include "Sensor.h"
#include <cstdlib>

class SensorNivel : public Sensor {

public:

    SensorNivel()
        : Sensor("NIVEL", "%") {}

    double ler() override {
        return rand() % 101;
    }
};

#endif