from sensor_temperatura import SensorTemperatura
from alarme_termico import AlarmeTermico

class EstacaoMeteorologica:
    def __init__(self, tag: str, valor_inicial: float):
        self._sensor = SensorTemperatura(tag, valor_inicial)
        self._alarme = AlarmeTermico()

    @property
    def temperatura(self) -> float:
        return self._sensor.valor

    @property
    def alarme_ligado(self) -> bool:
        return self._alarme.ligado

    def registrar_temperatura(self, leitura: float) -> bool:
        sucesso = self._sensor.atualizar(leitura)
        if not sucesso:
            return False
        self._alarme.avaliar(self._sensor.valor)
        return True
