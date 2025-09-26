#include <iostream>
#include <string>

int main() {
    std::cout << "Ingrese su nombre completo: ";
    std::string nombre;
    std::getline(std::cin, nombre);

    if (nombre.empty()) {
        std::getline(std::cin, nombre);
    }

    std::cout << "Hola, " << nombre << "!" << std::endl;
    return 0;
}
