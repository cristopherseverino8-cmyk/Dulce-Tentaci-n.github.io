#include <stdio.h>

int main() {
    // Nombre: Christopher Alessander Severino Nuñez
    // Matrícula: 20211163

    int x = 2, y = 3, z = 4, u = 5, v = 6, t = 7;

    x++;
    y = ++z;
    t = - -v;
    v = x + (y *= 3) / 2;
    u = x + y / 2;

    printf("Nombre: Christopher Alessander Severino Nuñez\n");
    printf("Matricula: 20211163\n\n");

    printf("Valores finales de las variables:\n");
    printf("x = %d\n", x);
    printf("y = %d\n", y);
    printf("z = %d\n", z);
    printf("u = %d\n", u);
    printf("v = %d\n", v);
    printf("t = %d\n", t);

    return 0;
}

