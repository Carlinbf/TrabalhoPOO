#ifndef BOMBA_H
#define BOMBA_H

class Bomba {

private:

    bool ligada;

public:

    Bomba() {
        ligada = false;
    }

    void ligar() {
        ligada = true;
    }

    void desligar() {
        ligada = false;
    }

    bool estaLigada() {
        return ligada;
    }
};

#endif