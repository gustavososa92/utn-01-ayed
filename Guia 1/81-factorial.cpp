#include <iostream>

int main()
{

    int n = 0;

    std::cout << "ingrese un numero positivo: ";
    std::cin >> n;

    if (n < 0)
    {
        std::cout << "\nNo existe factorial de numeros negativos";
        return 1;
    }

    unsigned long long fact = 1;

    for (int i = 1; i <= n; i++)
    {
        fact *= i;
    }

    std::cout << "\nFactorial de: " << n << " = " << fact;
    return 0;
}