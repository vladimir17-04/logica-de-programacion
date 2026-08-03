#include <stdio.h>

int main() {
    unsigned short numero;
    int contador_unos = 0;
    
    printf("Introduce un numero (0 a 65535): ");
    scanf("%hu", &numero);
    
    unsigned short copia_numero = numero; 
    
    // Evaluamos los 16 bits del registro uno por uno
    for (int i = 0; i < 16; i++) {
        if ((numero & 1) == 1) { // Verifica si el bit menos significativo es '1'
            contador_unos++;
        }
        numero = numero >> 1; // Desplaza los bits a la derecha para evaluar el siguiente
    }
    
    printf("El numero %hu en formato de 16 bits contiene: %d bits '1'.\n", copia_numero, contador_unos);
    
    return 0;
}