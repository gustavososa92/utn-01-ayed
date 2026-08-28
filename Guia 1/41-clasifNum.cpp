#include <iostream>

int main()
{
    int num = 0;

    do
    {
        std::cout << "\ningrese el numero:\n";
        std::cin >> num;

        if (num > 0)
        {
            if (num % 2 == 0)
            {
                std::cout << "\nes PAR positivo";
            }
            else
            {
                std::cout << "\nes IMPAR positivo";
            }
        }
        else if (num == 0)
        {
            std::cout << "\nes cero";
        }
        else
        {
            std::cout << "\nes negativo";
        }
    } while (num != 999);

    std::cout << "\nbye bye";

    return 0;
}