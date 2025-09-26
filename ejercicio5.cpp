#include <iostream>

int main() {
    double n1, n2, n3, n4;
    std::cout << "Ingrese el primer número: ";
    std::cin >> n1;
    std::cout << "Ingrese el segundo número: ";
    std::cin >> n2;
    std::cout << "Ingrese el tercer número: ";
    std::cin >> n3;
    std::cout << "Ingrese el cuarto número: ";
    std::cin >> n4;

    double promedio = (n1 + n2 + n3 + n4) / 4.0;
    std::cout << "El promedio de los 4 números es: " << promedio << std::endl;
    return 0;
}
