# Diagrama da estação meteorológica

Complete as relações, multiplicidades, atributos e operações que faltam. O diagrama final deve corresponder ao código entregue.

```mermaid
classDiagram
    class SensorTemperatura {
        -valor_: double
        +atualizar(valor) bool
        +valor() double
    }
    class AlarmeTermico {
        --_ligado: bool
        +avaliar(temperatura) None
        +ligado() bool
    }
    class EstacaoMeteorologica {
        -_sensor: SensorTemperatura
        -_alarme: AlarmeTermico
        +registrar_temperatura(temperatura) bool
        +temperatura() float
        +alarme_ligado() bool
    }
    EstacaoMeteorologica "1" *-- "1" SensorTemperatura
    EstacaoMeteorologica "1" *-- "1" AlarmeTermico
```
