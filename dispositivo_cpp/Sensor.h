#ifndef SENSOR_H
#define SENSOR_H

#include <string>

class Sensor {
protected:
    std::string tag;
    std::string unidade;

public:

    Sensor(std::string tag, std::string unidade)
        : tag(tag), unidade(unidade) {}

    virtual double ler() = 0;

    std::string getTag() {
        return tag;
    }

    std::string getUnidade() {
        return unidade;
    }

    virtual ~Sensor() {}
};

#endif