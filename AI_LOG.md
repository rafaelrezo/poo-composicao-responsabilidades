# Registro de uso de IA

## Uso 1 — Checkpoint 01 (AlarmeTermico)

- **Pedido feito ao agente:** explicação do checkpoint 01 e código do `avaliar()` em C++ e Python.
- **Sugestão aceita ou rejeitada:** aceita. Lógica com `if` (> 45 liga) e `elif`/`else if` (< 40 desliga), sem `else`, com os limites como constantes nomeadas.
- **Alteração realizada pelo estudante:** colei o código no avaliar() das duas linguagens, li a explicação da histerese, conferi a tabela de valores do teste (45,0 / 45,1 / 42 / 40 / 39,9) e rodei make test ETAPA=01 até passar.
- **Justificativa técnica:** sem `else`, o estado é preservado entre 40 e 45 °C (histerese). Os operadores estritos `>` e `<` fazem 45,0 e 40,0 manterem o estado, como os testes exigem.

## Uso 2 — Checkpoint 02 (EstacaoMeteorologica e UML)

- **Pedido feito ao agente:** explicação do `alarme_termico.hpp`, do diagrama UML e código do `registrarTemperatura` em C++ e Python.
- **Sugestão aceita ou rejeitada:** aceita. A estação atualiza primeiro o sensor e só chama o alarme se a leitura for aceita. No diagrama: composição com losango cheio e multiplicidade 1.
- **Alteração realizada pelo estudante:** apliquei o diagrama e o código da estação nas duas linguagens, conferi que o diagrama corresponde ao código e validei com make test ETAPA=02.
- **Justificativa técnica:** a faixa válida é responsabilidade do sensor, e os limites de 40/45 °C são do alarme. A estação só coordena. Uma leitura rejeitada não pode alterar o alarme. Sensor e alarme são membros por valor, então nascem e morrem com a estação (composição).