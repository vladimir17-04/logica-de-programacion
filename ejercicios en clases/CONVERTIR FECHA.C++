#include <stdio.h>

int main() {
    unsigned int dia, mes, ano;
    unsigned short fecha_empaquetada = 0;
    
    printf("Introduce la fecha (formato dia mes ano separados por espacios, ej: 19 6 69): ");
    scanf("%u %u %u", &dia, &mes, &ano);
    
    // límites básicos de la fecha
    if (dia >= 1 && dia <= 31 && mes >= 1 && mes <= 12 && ano <= 127) {
        // Estructura: 5 bits Dia | 4 bits Mes | 7 bits Ano
        fecha_empaquetada = (dia << 11) | (mes << 7) | ano;
        
        printf("Fecha empaquetada exitosamente.\n");
        printf("Resultado en Hexadecimal: %04X\n", fecha_empaquetada);
    } else {
        printf("Valores de fecha fuera de los rangos permitidos.\n");
    }
    
    return 0;
}