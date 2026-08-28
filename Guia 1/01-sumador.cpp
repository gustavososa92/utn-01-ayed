#include <iostream>

int main()
{

    double a = 0.0;
    double b = 0.0;

    std::cout << "Ingrese un numero: " << "\n";
    std::cin >> a;

    std::cout << "Ingrese otro numero: " << "\n";
    std::cin >> b;

    double s = a + b;

    std::cout << "la suma es: " << s << "." << "\n\n";

    return 0;
}