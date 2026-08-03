#include <stdio.h>

int main() {
    char letra;
    printf("Introduce una letra: ");
    scanf("%c", &letra);
    
    // Verificamos si es una letra válida del alfabeto
    if ((letra >= 'A' && letra <= 'Z') || (letra >= 'a' && letra <= 'z')) {
        letra = letra ^ 32; // Invierte el bit 5 (cambia el caso de la letra)
        printf("Letra convertida: %c\n", letra);
    } else {
        printf("No es una letra valida.\n");
    }
    return 0;
}