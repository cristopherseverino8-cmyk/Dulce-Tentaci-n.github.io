
// Christopher Alessander Severino Nuñez | 2021-1163

using System;

class Programa2_Unico
{
    static void Main()
    {
        const int CLAVE_IDENTIDAD = 116321;

        Console.WriteLine("Código creado bajo criterio propio - CSN\n");

        Console.Write("Sexo (H/M): ");
        char sexo = char.Parse(Console.ReadLine().ToUpper());

        Console.Write("Edad: ");
        int edad = int.Parse(Console.ReadLine());

        Console.Write("Tiempo (minutos): ");
        int tiempo = int.Parse(Console.ReadLine());

        if (sexo == 'H' && edad < 40 && tiempo <= 150)
            Console.WriteLine("Seleccionado");
        else if (sexo == 'H' && edad >= 40 && tiempo <= 175)
            Console.WriteLine("Seleccionado");
        else if (sexo == 'M' && tiempo <= 180)
            Console.WriteLine("Seleccionado");
        else
            Console.WriteLine("No seleccionado");
    }
}

