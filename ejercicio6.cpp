#include <iostream>
#include <cmath>

int main() {
    double cateto1, cateto2;
    std::cout << "Ingrese el valor del primer cateto: ";
    std::cin >> cateto1;
    std::cout << "Ingrese el valor del segundo cateto: ";
    std::cin >> cateto2;

    double hipotenusa = std::sqrt(cateto1 * cateto1 + cateto2 * cateto2);
    double perimetro = cateto1 + cateto2 + hipotenusa;

    std::cout << "El perímetro del triángulo rectángulo es: " << perimetro << std::endl;
    return 0;
}
