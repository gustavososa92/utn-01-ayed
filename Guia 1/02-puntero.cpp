#include <iostream>

int main()
{
    system("cls");

    double a = 59.0;
    double *b = &a;
    double &c = a;
    double d = a;

    a += 1;

    std::cout << "A: " << a << "\n";
    std::cout << "&A: " << &a << "\n\n";

    std::cout << "B: " << b << "\n";
    std::cout << "*B: " << *b << "\n";
    std::cout << "&B: " << &b << "\n\n";
    
    std::cout << "C: " << c << "\n";
    std::cout << "&C: " << &c << "\n\n";

    std::cout << "D: " << d << "\n";
    std::cout << "&D: " << &d << "\n\n";

    return 0;
}