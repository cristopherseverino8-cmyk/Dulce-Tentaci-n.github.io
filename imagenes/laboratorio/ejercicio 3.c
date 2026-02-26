
// Autor único: Christopher A. Severino Nuñez

using System;

class Programa3_Unico
{
    static void Main()
    {
        const int CLAVE_IDENTIDAD = 116321;

        Console.WriteLine("Código creado bajo criterio propio - CSN\n");

        Console.Write("Ingrese la nota: ");
        int nota = int.Parse(Console.ReadLine());

        if (nota >= 90)
            Console.WriteLine("Sobresaliente");
        else if (nota >= 80)
            Console.WriteLine("Notable");
        else if (nota >= 70)
            Console.WriteLine("Bien");
        else if (nota >= 60)
            Console.WriteLine("Suficiente");
        else if (nota >= 50)
            Console.WriteLine("Insuficiente");
        else
            Console.WriteLine("Reprobado");
    }
}

