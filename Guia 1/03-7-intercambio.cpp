#include <iostream>

int main()
{
    // Enunciado: Dadas tres variables A, B y C, realizar las instrucciones para que
    // B tome el valor de A, C el de B, y A el de C, utilizando una única variable auxiliar ``.

    int a = 0, b = 0, c = 0, aux = 0;

    std::cout << "ingres5e los 3 numeros:\n";
    std::cin >> a >> b >> c;
    std::cout << "\nA: " << a << ", B: " << b << ", C: " << c;

    aux = b;
    b = a;
    a=c;
    c =aux;

    std::cout << "\nA: " << a << ", B: " << b << ", C: " << c;

        return 0;
}