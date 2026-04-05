# Lixeira Automática

## Sobre o projeto

Este projeto foi criado como uma forma de praticar e reforçar conceitos que já tínhamos trabalhado anteriormente no projeto da **bengala inteligente**. A proposta foi reaproveitar aprendizados sobre sensores, sinais de alerta e automação com Arduino em uma nova aplicação, desta vez voltada para uma **lixeira com abertura automática**.

## Foto do projeto no Tinkercad

![Montagem do circuito da lixeira automatica](./lixeira-tinkercad.png)

## Componentes utilizados

- Arduino Uno R3
- Sensor ultrassônico HC-SR04
- Servomotor SG90
- Buzzer
- Botão
- LED verde
- LED vermelho
- Resistores
- Protoboard
- Jumpers

## Funcionamento

O sensor ultrassônico mede a distância entre a lixeira e um objeto ou pessoa que se aproxima. Para deixar a leitura mais confiável, o programa realiza **três medições** e calcula uma média antes de tomar a decisão.

Quando a distância medida é igual ou menor que o valor definido no código, o servomotor gira para abrir a tampa da lixeira. Ao mesmo tempo, o sistema ativa um **alerta visual e sonoro**:

- o LED verde indica o estado normal do sistema;
- o LED vermelho pisca quando a lixeira é acionada;
- o buzzer emite um som de alerta enquanto a abertura acontece.

Depois disso, quando não há mais proximidade detectada, a tampa volta para a posição de fechada.

## Botão de silenciamento

Em uma versão posterior do projeto, adicionamos um botão para **ativar ou desativar o buzzer**, porque a ideia é deixar a lixeira funcionando no laboratório por um tempo. Assim, o projeto continua com o alerta visual e com a abertura automática, mas o som pode ser desligado quando necessário para não atrapalhar o ambiente.

## Possibilidades futuras

Como próximos passos, queremos relacionar este projeto com ações de **reciclagem de eletrônicos**, usando a lixeira também como apoio para discussões sobre descarte correto e reaproveitamento de peças. A ideia é aproveitar componentes eletrônicos em bom estado para novas experiências e protótipos desenvolvidos no laboratório.

