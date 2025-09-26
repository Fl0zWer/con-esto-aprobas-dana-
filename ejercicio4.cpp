#include <iostream>

int main() {
    std::cout << "Ingrese la base del triángulo: ";
    double base{};
    std::cin >> base;

    std::cout << "Ingrese la altura del triángulo: ";
    double altura{};
    std::cin >> altura;

    double area = (base * altura) / 2.0;
    std::cout << "El área del triángulo es: " << area << '\n';

    return 0;
}
