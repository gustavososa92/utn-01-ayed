/*
Enunciado: Calcular la velocidad media (en m/s) de un corredor en una carrera de 1500 metros,
 ingresando el tiempo en minutos y segundos ``.
*/

#include <iostream>

int main()
{
    int min = 0, seg = 0;
    const int dist = 1500;

    std::cout << "Ingrese min y segundos: \n";
    std::cin >> min >> seg;

    double vel = 1500 / (60.0 * min + seg);

    std::cout << "\nVelocidad: " << vel;

    return 0;
}