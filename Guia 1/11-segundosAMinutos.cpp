#include <iostream>

int main()
{
    system("cls");

    int s = 0;

    std::cout << "Ingrese un numero:\n";
    std::cin >> s;

    int m = s / 60;
    int sr = s % 60;

    std::cout << "\nValores despues m: " << m << ", s:" << sr << "\n";

    return 0;
}