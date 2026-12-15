#include "alarme_termico.hpp"

namespace {
constexpr double LIMITE_LIGA = 45.0;
constexpr double LIMITE_DESLIGA = 40.0;
}

void AlarmeTermico::avaliar(double temperatura) {
    if (temperatura > LIMITE_LIGA) {
        ligado_ = true;
    } else if (temperatura < LIMITE_DESLIGA) {
        ligado_ = false;
    }
    // entre 40 e 45 (inclusive): mantem o estado anterior
}

bool AlarmeTermico::estaLigado() const { return ligado_; }