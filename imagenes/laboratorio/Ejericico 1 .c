
// Nombre: Christopher Alessander Severino Nuñez
// Matrícula: 2021-1163

using System;

class Programa1_Unico
{
    static void Main()
    {
        const int CLAVE_IDENTIDAD = 116321;

        Console.WriteLine("Código creado bajo criterio propio - CSN\n");

        Console.Write("Nombre persona 1: ");
        string n1 = Console.ReadLine();
        Console.Write("Edad persona 1: ");
        int e1 = int.Parse(Console.ReadLine());
        Console.Write("Altura persona 1: ");
        double a1 = double.Parse(Console.ReadLine());
        Console.Write("Peso persona 1: ");
        double p1 = double.Parse(Console.ReadLine());

        Console.Write("Nombre persona 2: ");
        string n2 = Console.ReadLine();
        Console.Write("Edad persona 2: ");
        int e2 = int.Parse(Console.ReadLine());
        Console.Write("Altura persona 2: ");
        double a2 = double.Parse(Console.ReadLine());
        Console.Write("Peso persona 2: ");
        double p2 = double.Parse(Console.ReadLine());

        Console.WriteLine("\n--- RESULTADO PERSONALIZADO ---");
        Console.WriteLine("Nombre: " + n1);
        Console.WriteLine("Edad: " + e1);
        Console.WriteLine("Altura: " + a1);
        Console.WriteLine("Peso: " + p1);

        Console.WriteLine();

        Console.WriteLine("Nombre: " + n2);
        Console.WriteLine("Edad: " + e2);
        Console.WriteLine("Altura: " + a2);
        Console.WriteLine("Peso: " + p2);
    }
}

