# Bengala Ultrassônica

## Sobre o projeto

Este projeto consiste em uma **bengala ultrassônica** desenvolvida com Arduino para auxiliar na percepção de obstáculos no caminho. A proposta é usar sensores e sinais de alerta para avisar quando algum objeto estiver próximo, ajudando a tornar o deslocamento mais seguro.

O sistema foi pensado como uma atividade prática de automação e eletrônica, reunindo leitura de distância, tomada de decisão e diferentes formas de aviso ao usuário.

## Foto do projeto no Tinkercad

![Montagem do circuito da bengala ultrassonica](./bengala-tinkercad.png)

## Componentes utilizados

- Arduino Uno mini
- Sensor ultrassônico HC-SR04
- Buzzer
- Motor vibratório
- Botão
- LED verde
- Resistores
- Protoboard
- Jumpers

## Funcionamento

O sensor ultrassônico mede constantemente a distância entre a bengala e os obstáculos à frente. A partir do tempo de resposta do sinal, o Arduino calcula a distância detectada.

Quando um objeto é identificado a uma distância de até **40 cm**, o sistema aciona um alerta para o usuário. Esse alerta pode funcionar de duas formas:

- com **som**, usando o buzzer;
- com **vibração**, usando o motor vibratório.

O LED verde permanece ligado para indicar que o sistema está em funcionamento.

## Botão de alternância

O botão foi configurado para alternar o tipo de alerta utilizado pela bengala:

- quando o buzzer está ativado, a bengala emite som ao detectar obstáculos;
- quando o buzzer é desativado, o sistema passa a utilizar a vibração como forma de aviso.

## Lógica do sistema

o programa segue esta sequência:

1. envia um pulso pelo sensor ultrassônico;
2. mede o tempo de retorno do eco;
3. calcula a distância até o obstáculo;
4. verifica se a distância está dentro do limite de alerta;
5. aciona buzzer ou vibrador, dependendo do modo selecionado no botão.
