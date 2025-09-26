#include <iostream>
#include <iomanip>

int main() {
    std::cout << "Introduce dos reales: >";
    double primero{};
    std::cin >> primero;
    std::cout << ">";
    double segundo{};
    std::cin >> segundo;

    double suma = primero + segundo;

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "RESULTADO" << std::endl;
    std::cout << primero << std::endl;
    std::cout << segundo << std::endl;
    std::cout << "--------" << std::endl;
    std::cout << suma << std::endl;
    return 0;
}
