#include <iostream>

int main()
{
    int a = 0, b = 0, c = 0, mayor = 0;

    std::cout << "ingrese los numeros:\n";
    std::cin >> a >> b >> c;

    if (a > b && a > c)
    {
        mayor = a;
    }
    else if (b > c)
    {
        mayor = b;
    }
    else
    {
        mayor = c;
    }
    std::cout << "\n mayor: " << mayor;
    return 0;
}