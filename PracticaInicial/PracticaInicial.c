void main() {          // Función principal
    PORTC = 0x00;      // Inicializa todo el puerto C en LOW (0)
    TRISC = 0x00;      // Configura todo el puerto C como salida

    while(1) {         // Bucle infinito
        PORTC = ~PORTC; // Invierte el estado de todos los pines del puerto C
        Delay_ms(1000); // Espera 1000 milisegundos (1 segundo)
    }
}
