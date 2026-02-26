#include <stdio.h>

int main() {
    // =========================================
    // Programa: Redondeo a la centena mas proxima
    // Autor: Christopher Alessander Severino Nuñez
    // Matrícula: 20211163
    // =========================================

    int numero;
    int residuo, resultado;

    printf("============================================\n");
    printf("  REDONDEO A LA CENTENA MAS PROXIMA\n");
    printf("  Autor: Christopher Alessander Severino Nuñez\n");
    printf("  Matricula: 20211163\n");
    printf("============================================\n\n");

    printf("Introduce un numero entero de 4 cifras: ");
    scanf("%d", &numero);

    residuo = numero % 100;

    if (residuo >= 50) {
        resultado = numero + (100 - residuo);
    } else {
        resultado = numero - residuo;
    }

    printf("\nEl numero ingresado es: %d\n", numero);
    printf("El numero redondeado a la centena mas proxima es: %d\n", resultado);

    return 0;
}

