class AlarmeTermico:
    LIMITE_LIGA = 45.0
    LIMITE_DESLIGA = 40.0

    def __init__(self) -> None:
        self._ligado = False

    def avaliar(self, temperatura: float) -> None:
        if temperatura > self.LIMITE_LIGA:
            self._ligado = True
        elif temperatura < self.LIMITE_DESLIGA:
            self._ligado = False
        # entre 40 e 45 (inclusive): mantem o estado anterior

    @property
    def ligado(self) -> bool:
        return self._ligado