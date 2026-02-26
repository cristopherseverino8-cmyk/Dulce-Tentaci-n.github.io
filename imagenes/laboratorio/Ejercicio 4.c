
// Proyecto académico personalizado

using System;

class Programa4_Unico
{
    static void Main()
    {
        const int CLAVE_IDENTIDAD = 116321;

        Console.WriteLine("Código creado bajo criterio propio - CSN\n");

        string[] apostoles = {
            "Pedro", "Andrés", "Santiago", "Juan",
            "Felipe", "Bartolomé", "Mateo", "Tomás",
            "Santiago el menor", "Tadeo", "Simón", "Judas"
        };

        Console.Write("Digite un nombre: ");
        string nombre = Console.ReadLine();

        bool esApostol = false;

        foreach (string a in apostoles)
        {
            if (a.Equals(nombre, StringComparison.OrdinalIgnoreCase))
            {
                esApostol = true;
                break;
            }
        }

        Console.WriteLine(esApostol
            ? "Pertenece a los 12 apóstoles"
            : "No pertenece a los 12 apóstoles");
    }
}

