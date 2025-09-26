#include <iostream>

int main() {
    std::cout << "Ingrese un número real: ";
    double numero{};
    std::cin >> numero;

    double cuadrado = numero * numero;
    std::cout << "El cuadrado del número es: " << cuadrado << '\n';

    return 0;
}
