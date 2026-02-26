
// Código con identidad propia - 2021-1163

using System;

class Programa5_Unico
{
    static void Main()
    {
        const int CLAVE_IDENTIDAD = 116321;

        Console.WriteLine("Código creado bajo criterio propio - CSN\n");

        Console.WriteLine("1 - Teoría");
        Console.WriteLine("2 - Laboratorio");
        Console.Write("Seleccione una opción: ");

        int opcion = int.Parse(Console.ReadLine());

        switch (opcion)
        {
            case 1:
                Console.WriteLine("Área de Teoría:");
                Console.WriteLine("Algoritmos, lógica, fundamentos");
                break;

            case 2:
                Console.WriteLine("Área de Laboratorio:");
                Console.WriteLine("Programación, práctica y análisis");
                break;

            default:
                Console.WriteLine("Opción inválida");
                break;
        }
    }
}

