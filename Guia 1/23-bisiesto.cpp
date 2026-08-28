#include <iostream>

bool esBisiesto(int a)
{
    // es bisiesto si es divisible por 4, pero no por 100 a menos que sea divisible por 400
    int m4 = a % 4;
    int m100 = a % 100;
    int m400 = a % 400;

    return (m400 == 0) || (m4 == 0 && m100 != 0);
}

int main()
{
    system("cls");
    int a = 0;

    do
    {
        std::cout << "ingrese un anio (-1 para salir): ";
        std::cin >> a;

        if (esBisiesto(a))
        {
            std::cout << "es bisiesto\n\n";
        }
        else
        {
            std::cout << "no es bisiesto\n\n";
        }

    } while (a!=-1);

    std::cout << "\nbye";

    return 0;
}