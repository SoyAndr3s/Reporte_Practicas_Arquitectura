/*
 *  ARQUITECTURA DE COMPUTADORAS           Ing. Daniel López Piña     UAMM - UAT
 *  Practica 01: Salida por grupo
 *  Integrantes:
 *  La instrucción TRIS (TRISA, TRISB, TRISC, TRISD, TRISE) configura el puerto como entrada o salida
 *  Se asigna un valor de 0 para salida y un valor de 1 para entrada
 *  PIC16F877A   16Mhz
 *
 *  Conectar todos los pines del puerto B a los Leds de la Entrenadora Digital
 */

void main() {
    // Configuración del Puerto B
    TRISB = 0;       // Configura todo el puerto B como salida
    // TRISB = 0x00;  // Equivalente en hexadecimal
    // TRISB = 0b00000000; // Equivalente en binario

    PORTB = 0;        // Apaga todos los pines del puerto B
    // PORTB = 0x00;  // Equivalente en hexadecimal
    // PORTB = 0b00000000; // Equivalente en binario

    while(1) {        // Ciclo infinito
        PORTB = ~PORTB;  // Invierte el estado de todos los pines del puerto B
        Delay_ms(1000);   // Retardo de 1 segundo (necesario para ver el efecto)
    }
}