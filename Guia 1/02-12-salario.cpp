#include <iostream>

int main()
{

    double th = 0.0;
    double d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0, d5 = 0.0, d6 = 0.0;

    std::cout << "Ingrese la tarifa por hora: ";
    std::cin >> th;

    std::cout << "\nIngrese las horas trabajadas por dia (max 6 dias): ";
    std::cin >> d1 >> d2 >> d3 >> d4 >> d5 >> d6;

    double horas = d1 + d2 + d3 + d4 + d5 + d6;
    double total = horas * th;

    std::cout << "\nTOTAL: " << total;
    return 0;
}