#ifndef SENSOR_FACTORY_H
#define SENSOR_FACTORY_H

#include "SensorNivel.h"
#include "SensorPressao.h"
#include "SensorVazao.h"
#include "SensorTemperatura.h"

class SensorFactory {

public:

    static Sensor* criarSensor(std::string tipo)
    {
        if(tipo == "nivel")
            return new SensorNivel();

        if(tipo == "pressao")
            return new SensorPressao();

        if(tipo == "vazao")
            return new SensorVazao();

        return new SensorTemperatura();
    }
};

#endif