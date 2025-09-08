/*
 *  ARQUITECTURA DE COMPUTADORAS       Ing. Daniel López Piña       UAMM-UAT
 *  Practica: Secuencias en múltiples puertos
/*
 *  ARQUITECTURA DE COMPUTADORAS       Ing. Daniel López Piña       UAMM-UAT
 *  Practica: 5 Secuencias en Puerto B
 *  PIC16F877A   16MHz
 *
 *  Secuencias usando todos los pines del Puerto B (RB0-RB7)
 */

void main() {
    // Configuración de puerto B completo como salida
    TRISB = 0x00;

    // Apagar todos los LEDs inicialmente
    PORTB = 0x00;

    while(1) {  // Bucle infinito
        // Secuencia 1: 1 0 1 0 1 0 1 0 (0xAA)
        PORTB = 0xAA;
        Delay_ms(1000);

        // Secuencia 2: 1 1 0 0 1 1 0 0 (0xCC)
        PORTB = 0xCC;
        Delay_ms(1000);

        // Secuencia 3: 0 1 1 1 0 1 1 1 (0x77)
        PORTB = 0x77;
        Delay_ms(1000);

        // Secuencia 4: 1 1 1 1 0 0 0 0 (0xF0)
        PORTB = 0xF0;
        Delay_ms(1000);

        // Secuencia 5: 0 1 0 1 0 1 0 1 (0x55)
        PORTB = 0x55;
        Delay_ms(1000);
    }
}