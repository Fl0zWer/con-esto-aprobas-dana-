#include <iostream>

int main() {
    std::cout << "Ingrese el primer número real: ";
    double primero{};
    std::cin >> primero;

    std::cout << "Ingrese el segundo número real: ";
    double segundo{};
    std::cin >> segundo;

    double suma = primero + segundo;
    std::cout << "La suma de los números es: " << suma << '\n';

    return 0;
}
