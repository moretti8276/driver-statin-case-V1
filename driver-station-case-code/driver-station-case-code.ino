//V1 - 29/03

#include <Joystick.h>

// Cria o joystick
Joystick_ Joystick;

// Lista de pinos que serão botões
const int buttonPins[] = {2, 3, 4, 11, 12, 13};
const int numButtons = 6;

// Guarda o último estado de cada botão
int lastButtonStates[numButtons];

void setup() {
  // Configura os pinos como INPUT_PULLUP
  for (int i = 0; i < numButtons; i++) {
    pinMode(buttonPins[i], INPUT_PULLUP);
    lastButtonStates[i] = 0;
  }

  // Inicia o joystick
  Joystick.begin();
}

void loop() {

  for (int i = 0; i < numButtons; i++) {

    // Lê o botão (invertido por causa do PULLUP)
    int currentState = !digitalRead(buttonPins[i]);

    // Se mudou, atualiza no joystick
    if (currentState != lastButtonStates[i]) {
      Joystick.setButton(i, currentState);
      lastButtonStates[i] = currentState;
    }
  }

  delay(50);
}