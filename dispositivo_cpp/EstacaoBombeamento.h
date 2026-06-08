#ifndef ESTACAO_BOMBEAMENTO_H
#define ESTACAO_BOMBEAMENTO_H

#include "Bomba.h"
#include <iostream>

class EstacaoBombeamento {

private:

    Bomba bomba1;
    Bomba bomba2;

public:

    void verificarRegras(
        double nivel,
        double pressao,
        int ciclo)
    {
        // Alarme nível baixo
        if(nivel < 28)
        {
            std::cout
            << "ALARME: NIVEL BAIXO"
            << std::endl;

            bomba1.ligar();
        }

        // Alarme nível alto
        if(nivel > 85)
        {
            std::cout
            << "ALARME: NIVEL ALTO"
            << std::endl;

            bomba1.desligar();
            bomba2.desligar();
        }

        // Alarme pressão alta
        if(pressao > 6.8)
        {
            std::cout
            << "ALARME: PRESSAO ALTA"
            << std::endl;
        }

        // Regra própria da dupla:
        // alternância automática de bombas
        if(ciclo % 2 == 0)
        {
            bomba1.ligar();
            bomba2.desligar();
        }
        else
        {
            bomba2.ligar();
            bomba1.desligar();
        }
    }

    bool bomba1Ligada()
    {
        return bomba1.estaLigada();
    }

    bool bomba2Ligada()
    {
        return bomba2.estaLigada();
    }
};

#endif