#include <iostream>

double convertirAFarenheit(double c)
{
    return 32 + (c * 9) / 5;
}

int main()
{
    system("cls");

    double c = 0.0;

    std::cout << "Ingrese un numero:\n";
    std::cin >> c;

   double f= convertirAFarenheit(c);

    std::cout << "\nValores despues, celsius: " << c << ", farenheit:" << f << "\n";

    return 0;
}