#include <iostream>

int main()
{

    system("cls");

    double a = 0.0, b = 0.0;
    char s = ' ';
    char c = ' ';

    do
    {
        std::cout << "ingrese la operacion, ejemplo (4*9) \n";

        std::cin >> a >> s >> b;

        switch (s)
        {
        case '+':
            std::cout << "\nla suma es: " << a + b << std::endl;
            break;
        case '-':
            std::cout << "\nla resta es: " << a - b << std::endl;
            break;
        case '*':
            std::cout << "\nel producto es: " << a * b << std::endl;
            break;
        case '/':
            if (b == 0.0)
            {
                std::cout << "\nno se puede dividir por cero";
                do
                {
                    std::cout << "\ningrese nuevamente:\n";
                    std::cin >> b;
                } while (b == 0.0);
            }
            std::cout << "\nla division es: " << a / b << std::endl;
            break;
        default:
            std::cout << "\noperador invalido";
            break;
        }
        std::cout << "\ndesea hacer otra operacion?\n(y/n): ";
        std::cin >> c;
    } while (c == 'y' || c == 'Y');

    std::cout << "\nadios.";

    return 0;
}