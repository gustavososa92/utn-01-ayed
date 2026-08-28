#include <iostream>

void intercambiar(double &a, double &b)
{
    double aux = a;
    a = b;
    b = aux;
}

int main()
{
    system("cls");

    double a = 0.0;
    double b = 0.0;

    std::cout << "Ingrese un numero:\n";
    std::cin >> a;

    std::cout << "Ingrese otro numero:\n";
    std::cin >> b;

    std::cout << "\nValores antes, a: " << a << ", b:" << b << "\n";

    intercambiar(a, b);

    std::cout << "\nValores despues, a: " << a << ", b:" << b << "\n";

    return 0;
}