#include <iostream>

void pedirNota(double &nota)
{
    do
    {
        std::cout << "ingrese una nota (del 0 al 10, -1 para terminar): ";
        std::cin >> nota;
    } while (nota > 10 || (nota < 0 && nota != -1));
}

int main()
{

    double nota = 0.0;
    char c = ' ';

    do
    {
        pedirNota(nota);
        if (nota >= 9.0)
        {
            std::cout << "\nExcelente\n";
        }
        else if (nota >= 7.0)
        {
            std::cout << "\nBien\n";
        }
        else if (nota >= 6.0)
        {
            std::cout << "\nRegular\n";
        }
        else if (nota != -1)
        {
            std::cout << "\nInsuficiente\n";
        }
        std::cout << std::endl;
    } while (nota != -1);
    std::cout << "bye bye\n";
    return 0;
}