#include <iostream>
#include <cctype>

int main()
{
    char c = ' ';

    do
    {
        std::cout << "Ingrese el caracter:";
        std::cin >> c;

        if (std::isalpha(c))
        {
            c = std::tolower(c);
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
            {
                std::cout << "\nEs vocal\n\n";
            }
            else
            {
                std::cout << "\nEs consonante\n\n";
            }
        }
        else
        {
            std::cout << "\nIntente nuevamente.\n";
        }
    } while (c != '*');

    std::cout << "\nbye bye";

    return 0;
}