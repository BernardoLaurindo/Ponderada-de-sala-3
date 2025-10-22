# Botões com Buzzer – Mini Piano

<img src="image.png" alt="Circuito físico/montagem" width="400">

<img src="imagem.jpeg" alt="Circuito físico/montagem" width="400">

## Demo Wokwi
[🟢 Ver simulador no Wokwi](https://wokwi.com/projects/445531963568159745)

## Link Vídeo fisico

[🟢 Ver vídeo fisico](https://drive.google.com/file/d/1BqFcSNAnjGl2roBV5VO_DFpR5_nhSiou/view?usp=sharing)

## Descrição

Este projeto utiliza um Arduino Uno, três botões e um buzzer piezoelétrico para tocar sons diferentes conforme cada botão é pressionado. O objetivo é demonstrar, de forma didática, o uso de entradas digitais, saídas sonoras e lógica de programação orientada a objetos no microcontrolador.

## Funcionamento

- Cada botão controla uma frequência única para o buzzer enquanto pressionado.
- Nenhum som é emitido enquanto nenhum botão está pressionado.

## Materiais Utilizados

- 1 Arduino Uno
- 3 push-buttons
- 1 buzzer piezoelétrico
- Jumpers macho-macho
- Protoboard

## Ligações

- Botão verde: pino digital 10
- Botão azul: pino digital 9
- Botão vermelho: pino digital 8
- Buzzer: pino digital 7
- Todos os botões entre seu pino digital e GND (com INPUT_PULLUP ativado).

## Código principal (POO)

```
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

```
