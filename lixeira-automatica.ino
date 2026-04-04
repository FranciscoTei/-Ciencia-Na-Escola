/*
Este é um código Arduino para uma lixeira inteligente que abre automaticamente a tampa quando um objeto se aproxima a menos de 20 cm dela.

Este código Arduino controla um servomotor SG90 com base em leituras de um sensor de distância ultrassônico.

A distância é medida três vezes e a média é calculada. Se a distância média for menor
ou igual a 20 cm, o servo gira para um ângulo de abertura de 180 graus; caso contrário, retorna a uma
posição fechada de 0 graus após um atraso de um segundo.

Placa: Arduino Uno R3

Componente: Servomotor (SG90) e sensor de distância ultrassônico (HC-SR04)
*/

#include <Servo.h>

// Configura parâmetros do Servomotor
Servo servo;
const int servoPin = 9;
const int openAngle = 0;
const int closeAngle = 90;

// Configura parâmetros do sensor ultrassônico
const int trigPin = 5;
const int echoPin = 6;
const int verdeLED = 4;
const int redLED = 3;
long distance, averageDistance;
long averDist[3];

// Limite de distância em centimetros
const int distanceThreshold = 20;

void setup() {
// Inicializa a comunicação serial com o computador a uma taxa de 9600 bauds
  Serial.begin(9600);

// Configurar os pinos de trigger e echo do sensor ultrassônico
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(redLED, OUTPUT);
  pinMode(verdeLED, OUTPUT);
  digitalWrite(verdeLED, HIGH);
  
// Conecte o servo ao seu pino de controle e define sua posição inicial.
  servo.attach(servoPin);
  servo.write(closeAngle);
  delay(100);
  servo.detach();  // Desconecta para economizar energia quando não estiver em uso
}

void loop() {
// Mede a distância três vezes
  for (int i = 0; i <= 2; i++) {
    distance = readDistance();
    averDist[i] = distance;
    delay(10);
  }

  // Calcula a distância média
  averageDistance = (averDist[0] + averDist[1] + averDist[2]) / 3;
  Serial.println(averageDistance);

  // // Controlar o servo com base na distância média
  if (averageDistance <= distanceThreshold) {
    digitalWrite(verdeLED, HIGH);
    servo.attach(servoPin);  // Reconecte o servo antes de enviar um comando.
    delay(1);
    servo.write(openAngle);  // Gira o servo para a posição aberta.
    delay(3500);
  } else {
    servo.write(closeAngle);  // Gire o servo de volta para a posição fechada.
    delay(1000);
    servo.detach();  // Desconecta para economizar energia quando não estiver em uso
  }
}

// Função para ler os dados do sensor e calcular a distância
float readDistance() {
 // Enviar um pulso no pino de disparo do sensor ultrassônico
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

// Mede o tempo do pulso do pino de eco e calcule o valor da distância.
  float distance = pulseIn(echoPin, HIGH) / 58.00;  // Formula: (340m/s * 1us) / 2
  return distance;
}


