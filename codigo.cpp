class Buzzer {
  int pin;
public:
  Buzzer(int p) : pin(p) {
    pinMode(pin, OUTPUT);
  }

  void play(int freq) {
    tone(pin, freq);
  }

  void stop() {
    noTone(pin);
  }
};

class Botao {
  int pin;
public:
  Botao(int p) : pin(p) {
    pinMode(pin, INPUT_PULLUP);
  }
  
  bool pressionado() {
    return digitalRead(pin) == LOW;
  }
};

const int pinVerde = 10;
const int pinAzul = 9;
const int pinVermelho = 8;
const int pinBuzzer = 7;

Buzzer buzzer(pinBuzzer);
Botao botaoVerde(pinVerde);
Botao botaoAzul(pinAzul);
Botao botaoVermelho(pinVermelho);

void setup() {

}

void loop() {
  if (botaoVerde.pressionado()) {
    buzzer.play(440); 
  }
  else if (botaoAzul.pressionado()) {
    buzzer.play(523); 
  }
  else if (botaoVermelho.pressionado()) {
    buzzer.play(659); 
  }
  else {
    buzzer.stop(); 
  }
}
