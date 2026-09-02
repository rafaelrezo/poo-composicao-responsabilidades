#include "estacao_meteorologica.hpp"

EstacaoMeteorologica::EstacaoMeteorologica(std::string tag, double valorInicial) 
    : _sensor(tag, valorInicial), _alarme() {}

double EstacaoMeteorologica::temperatura() const {
    return _sensor.valor();
}

bool EstacaoMeteorologica::alarmeLigado() const {
    return _alarme.estaLigado();
}

bool EstacaoMeteorologica::registrarTemperatura(double leitura) {
    bool sucesso = _sensor.atualizar(leitura);
    if (!sucesso) {
        return false;
    }
    _alarme.avaliar(_sensor.valor());
    return true;
}
