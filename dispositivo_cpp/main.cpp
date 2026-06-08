#include <iostream>
#include <fstream>
#include <vector>
#include <ctime>

#include "SensorFactory.h"
#include "EstacaoBombeamento.h"

int main()
{
    srand(time(NULL));

    std::vector<Sensor*> sensores;

    sensores.push_back(
        SensorFactory::criarSensor("nivel")
    );

    sensores.push_back(
        SensorFactory::criarSensor("pressao")
    );

    sensores.push_back(
        SensorFactory::criarSensor("vazao")
    );

    sensores.push_back(
        SensorFactory::criarSensor("temperatura")
    );

    EstacaoBombeamento estacao;

    std::ofstream arquivo(
        "../dados/leituras.jsonl",
        std::ios::app
    );

    for(int ciclo = 1; ciclo <= 20; ciclo++)
    {
        double nivel = 0;
        double pressao = 0;

        std::cout
        << "\n===== CICLO "
        << ciclo
        << " =====\n";

        for(auto sensor : sensores)
        {
            double valor = sensor->ler();

            if(sensor->getTag() == "NIVEL")
                nivel = valor;

            if(sensor->getTag() == "PRESSAO")
                pressao = valor;

            if(ciclo % 15 == 0 &&
               sensor->getTag() == "PRESSAO")
            {
                valor = 8.5;
                pressao = valor;
            }

            std::cout
            << sensor->getTag()
            << ": "
            << valor
            << " "
            << sensor->getUnidade()
            << std::endl;

            arquivo
            << "{"
            << "\"estacao\":\"EB-158\","
            << "\"tag\":\""
            << sensor->getTag()
            << "\","
            << "\"valor\":"
            << valor
            << ","
            << "\"unidade\":\""
            << sensor->getUnidade()
            << "\","
            << "\"status\":\"OK\""
            << "}"
            << std::endl;
        }

        estacao.verificarRegras(
            nivel,
            pressao,
            ciclo
        );

        std::cout
        << "Bomba 1: "
        << (estacao.bomba1Ligada()
            ? "LIGADA"
            : "DESLIGADA")
        << std::endl;

        std::cout
        << "Bomba 2: "
        << (estacao.bomba2Ligada()
            ? "LIGADA"
            : "DESLIGADA")
        << std::endl;
    }

    arquivo.close();

    for(auto s : sensores)
        delete s;

    return 0;
}