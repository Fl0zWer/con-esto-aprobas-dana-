#include <iostream>
#include <iomanip>

int main() {
    std::cout << "Ingrese la cantidad en pesos: ";
    double pesos{};
    std::cin >> pesos;

    std::cout << "Ingrese la cotización del dólar (pesos por dólar): ";
    double tipoCambio{};
    std::cin >> tipoCambio;

    if (tipoCambio <= 0.0) {
        std::cout << "La cotización debe ser mayor a cero." << '\n';
        return 1;
    }

    double dolares = pesos / tipoCambio;

    std::cout << std::fixed << std::setprecision(2);
    std::cout << pesos << " pesos equivalen a " << dolares << " dólares." << '\n';

    return 0;
}
