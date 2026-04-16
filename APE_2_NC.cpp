// APE 02

const int LED_PINS[] = {2, 3, 4, 5, 6, 7};
const int NUM_LEDS = 6;
const int BOTON_PIN = 8;

int patronActual = 0;

void setup() {
  // Configurar LEDs como salida
  for (int i = 0; i < NUM_LEDS; i++) {
    pinMode(LED_PINS[i], OUTPUT);
  }

  // Configurar botón como entrada
  pinMode(BOTON_PIN, INPUT);

  randomSeed(analogRead(0)); // Semilla para aleatorio
}

void loop() {
  leerBoton();

  switch (patronActual) {
    case 0: patronSecuencia(); break;
    case 1: patronPersecucion(); break;
    case 2: patronParpadeo(); break;
    case 3: patronAleatorio(); break;
    case 4: patronOnda(); break;
  }
}

// FUNCIONES

void leerBoton() {
  if (digitalRead(BOTON_PIN) == HIGH) {
    patronActual = random(0, 5); // 5 patrones (0-4)
    delay(300); // debounce simple
  }
}

void patronSecuencia() {
  for (int i = 0; i < NUM_LEDS; i++) {
    digitalWrite(LED_PINS[i], HIGH);
    delay(150);
    digitalWrite(LED_PINS[i], LOW);
  }
}

void patronPersecucion() {
  for (int i = 0; i < NUM_LEDS; i++) {
    digitalWrite(LED_PINS[i], HIGH);
    delay(100);
    digitalWrite(LED_PINS[i], LOW);
  }
}

void patronParpadeo() {
  for (int i = 0; i < NUM_LEDS; i++) {
    digitalWrite(LED_PINS[i], HIGH);
  }
  delay(300);
  for (int i = 0; i < NUM_LEDS; i++) {
    digitalWrite(LED_PINS[i], LOW);
  }
  delay(300);
}

void patronAleatorio() {
  int led = random(0, NUM_LEDS);
  digitalWrite(LED_PINS[led], HIGH);
  delay(100);
  digitalWrite(LED_PINS[led], LOW);
}

void patronOnda() {
  for (int i = 0; i < NUM_LEDS; i++) {
    digitalWrite(LED_PINS[i], HIGH);
    if (i > 0) digitalWrite(LED_PINS[i - 1], LOW);
    delay(120);
  }
  digitalWrite(LED_PINS[NUM_LEDS - 1], LOW);
}