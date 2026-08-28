#include <iostream>

int main()
{

    double radio = 0.0;
    const double pi = 3.14159265;

    std::cout << "Ingrese el radio: ";
    std::cin >> radio;

    if (radio < 0)
    {
        std::cout << "valor invalido";
        return 1;
    }

    double area = radio * radio * pi;
    double perimetro = pi * radio * 2;

    std::cout << "\nArea: " << area << ", Perimetro: " << perimetro << std::endl
              << std::endl;

    return 0;
}