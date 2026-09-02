#include "alarme_termico.hpp"

AlarmeTermico::AlarmeTermico() : _ligado(false) {}

bool AlarmeTermico::estaLigado() const {
    return _ligado;
}

void AlarmeTermico::avaliar(double temperatura) {
    if (temperatura > 45.0) {
        _ligado = true;
    } else if (temperatura < 40.0) {
        _ligado = false;
    }
}