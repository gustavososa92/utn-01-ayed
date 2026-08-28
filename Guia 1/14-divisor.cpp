#include <iostream>

int main()
{

    double a = 0.0;
    double b = 0.0;

    std::cout << "Ingrese un numero: " << "\n";
    std::cin >> a;

    std::cout << "Ingrese otro numero: " << "\n";
    std::cin >> b;

    double d = (float) a / b;

    std::cout << "la division es: " << d << "." << "\n\n";

    return 0;
}