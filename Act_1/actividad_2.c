#include <stdio.h>
#include "pico/stdlib.h"

// LEDs (salidas)
#define LED_1  6
#define LED_2  7
#define LED_3  8
// Pulsadores (entradas, conectados a GND con pull-up interno)
#define BTN_1  20
#define BTN_2  21
#define BTN_3  22

/**
 * @brief Programa principal
 */
int main(void) {
  // Inicializo el USB
  stdio_init_all();
  // Demora para esperar la conexion
  sleep_ms(1000);

  // Inicializacion de GPIO con gpio_init()
  // Configuracion de entrada/salida con gpio_set_dir()

  /* En la Pico W el LED de la placa no esta en un GPIO comun,
     por eso PICO_DEFAULT_LED_PIN no se usa en esta actividad.
  gpio_init(PICO_DEFAULT_LED_PIN);
  gpio_set_dir(PICO_DEFAULT_LED_PIN, GPIO_OUT);
  */

  // GPIO6, GPIO7 y GPIO8 como salida (LEDs)
  gpio_init(LED_1);  gpio_set_dir(LED_1, GPIO_OUT);
  gpio_init(LED_2);  gpio_set_dir(LED_2, GPIO_OUT);
  gpio_init(LED_3);  gpio_set_dir(LED_3, GPIO_OUT);

  // GPIO20, GPIO21 y GPIO22 como entrada con pull-up (apretado = 0)
  gpio_init(BTN_1);  gpio_set_dir(BTN_1, GPIO_IN);  gpio_pull_up(BTN_1);
  gpio_init(BTN_2);  gpio_set_dir(BTN_2, GPIO_IN);  gpio_pull_up(BTN_2);
  gpio_init(BTN_3);  gpio_set_dir(BTN_3, GPIO_IN);  gpio_pull_up(BTN_3);

  // Variables que se mantienen entre vueltas del while
  bool b2_anterior = false;     // estado anterior del pulsador GPIO21
  bool led2 = false;            // estado del LED GPIO7
  bool led3 = false;            // estado del LED GPIO8
  absolute_time_t proximo_cambio = get_absolute_time();

  while (true) {
    // Leo los pulsadores (true = apretado)
    bool b1 = !gpio_get(BTN_1);
    bool b2 = !gpio_get(BTN_2);
    bool b3 = !gpio_get(BTN_3);

    // Resolver logica para GPIO20 -> GPIO6
    // El LED se prende mientras el pulsador esta apretado
    gpio_put(LED_1, b1);

    // Resolver logica para GPIO21 -> GPIO7
    // Cada vez que se aprieta (flanco), el LED cambia de estado
    if (b2 && !b2_anterior) {
      led2 = !led2;
      gpio_put(LED_2, led2);
    }
    b2_anterior = b2;

    // Resolver logica para GPIO22 -> GPIO8
    // Mientras esta apretado, el LED parpadea cada 500 ms.
    // Al soltar, el LED queda en su ultimo estado.
    if (b3) {
      if (time_reached(proximo_cambio)) {
        led3 = !led3;
        gpio_put(LED_3, led3);
        proximo_cambio = make_timeout_time_ms(500);
      }
    } else {
      proximo_cambio = get_absolute_time();
    }

    // Antirrebote: leo los pulsadores cada 20 ms
    sleep_ms(20);
  }
  return 0;
}
