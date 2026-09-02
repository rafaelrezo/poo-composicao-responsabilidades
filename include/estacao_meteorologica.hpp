#ifndef ESTACAO_METEOROLOGICA_HPP
#define ESTACAO_METEOROLOGICA_HPP

#include <string>
#include "sensor_temperatura.hpp"
#include "alarme_termico.hpp"

class EstacaoMeteorologica {
private:
    SensorTemperatura _sensor;
    AlarmeTermico _alarme;

public:
    EstacaoMeteorologica(std::string tag, double valorInicial);
    
    double temperatura() const;
    bool alarmeLigado() const;
    bool registrarTemperatura(double leitura);
};

#endif

