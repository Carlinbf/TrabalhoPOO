#ifndef SENSOR_TEMPERATURA_H
#define SENSOR_TEMPERATURA_H

#include "Sensor.h"
#include <cstdlib>

class SensorTemperatura : public Sensor {

public:

    SensorTemperatura()
        : Sensor("TEMPERATURA", "C") {}

    double ler() override {

        return 20 + rand() % 21;
    }
};

#endif