#include <stdio.h>

int main() {
    // =========================================
    // Programa: Triple de la diferencia
    // Autor: Christopher Alessander Severino Nuñez
    // Matrícula: 20211163
    // =========================================

    int num1, num2;
    int mayor, menor, resultado;

    printf("=========================================\n");
    printf("  PROGRAMA PERSONALIZADO EN LENGUAJE C\n");
    printf("  Autor: Christopher Alessander Severino Nuñez\n");
    printf("  Matricula: 20211163\n");
    printf("=========================================\n\n");

    printf("Ingrese el primer numero entero: ");
    scanf("%d", &num1);

    printf("Ingrese el segundo numero entero: ");
    scanf("%d", &num2);

    // Uso del operador ternario para determinar mayor y menor
    mayor = (num1 > num2) ? num1 : num2;
    menor = (num1 < num2) ? num1 : num2;

    resultado = 3 * (mayor - menor);

    printf("\n-----------------------------------------\n");
    printf("El mayor de los dos numeros es: %d\n", mayor);
    printf("El menor de los dos numeros es: %d\n", menor);
    printf("El triple de la diferencia es: %d\n", resultado);
    printf("-----------------------------------------\n");

    printf("\nPrograma realizado por Christopher Alessander Severino Nuñez (20211163)\n");

    return 0;
}

