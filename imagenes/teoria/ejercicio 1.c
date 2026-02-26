#include <stdio.h>
#define PI 3.1416

int main() {
    // Autor: Christopher Alessander Severino Nuñez 2021'1163
    // Programa que calcula el área y la longitud de un círculo

    float R, area, longitud;

    printf("Ingrese el radio del circulo: ");
    scanf("%f", &R);

    area = PI * R * R;
    longitud = 2 * PI * R;

    printf("\nResultados:\n");
    printf("Area del circulo: %.2f\n", area);
    printf("Longitud de la circunferencia: %.2f\n", longitud);

    return 0;
}

