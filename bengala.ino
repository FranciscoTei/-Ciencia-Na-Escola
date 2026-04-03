// Definição dos pinos
#define trigPin 10
#define echoPin 9
#define verdeLED 11
#define vibrador 8
#define buzzerPin 6
#define botao 7

long duration;
int distance;
bool buzzerEnabled = true;

void setup() {
    pinMode(trigPin, OUTPUT);
    pinMode(echoPin, INPUT);
    pinMode(verdeLED, OUTPUT);
    pinMode(vibrador, OUTPUT);
    pinMode(buzzerPin, OUTPUT);
    pinMode(botao, INPUT_PULLUP);
    digitalWrite(verdeLED, HIGH);
    digitalWrite(vibrador, LOW);
    noTone(buzzerPin);
}
void loop() {
    digitalWrite(trigPin, LOW);
    delayMicroseconds(2);
    digitalWrite(trigPin, HIGH);
    delayMicroseconds(10);

    digitalWrite(trigPin, LOW);
    duration = pulseIn(echoPin, HIGH);
    distance = duration * 0.034 / 2;
    if (distance <= 40)
    {
        if (buzzerEnabled)
        {
            digitalWrite(vibrador, LOW);
            tone(buzzerPin, 1000);
        }
        else
        {
            digitalWrite(vibrador, HIGH);
            noTone(buzzerPin);
        }
    }
    else
    {
        digitalWrite(vibrador, LOW);
        noTone(buzzerPin);
    }
    if (digitalRead(botao) == LOW)
    {
        buzzerEnabled = !buzzerEnabled;
        if (buzzerEnabled)
        {
            tone(buzzerPin, 1000, 200);
            delay(200);
        }
        else
        {
            digitalWrite(vibrador, HIGH);
            delay(500);
            digitalWrite(vibrador, LOW);
        }
        delay(500);
    }
    delay(100);
}