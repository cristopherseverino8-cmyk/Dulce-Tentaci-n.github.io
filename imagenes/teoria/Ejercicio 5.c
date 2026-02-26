#include <stdio.h>

int main() {
    // Autor: Christopher Alessander Severino Nuñez
    // Matrícula: 20211163

    int turno, domingo, horas;
    int pagoHora, jornal;

    printf("Autor: Christopher Alessander Severino Nuñez\n");
    printf("Matricula: 20211163\n\n");

    printf("Turno (1=Diurno, 2=Nocturno): ");
    scanf("%d", &turno);

    printf("Es domingo? (1=Si, 2=No): ");
    scanf("%d", &domingo);

    printf("Horas trabajadas: ");
    scanf("%d", &horas);

    switch (turno) {
        case 1:
            pagoHora = 1000 + (domingo == 1 ? 400 : 0);
            break;
        case 2:
            pagoHora = 1600 + (domingo == 1 ? 600 : 0);
            break;
        default:
            printf("Turno no valido.\n");
            return 0;
    }

    jornal = horas * pagoHora;

    printf("\nJornal diario: %d pesos\n", jornal);

    return 0;
}

