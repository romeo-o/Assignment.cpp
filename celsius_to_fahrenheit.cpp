#include <iostream>

int main() {
    double celsius;

    std::cout << "Enter temperature in Celsius: ";
    if (!(std::cin >> celsius)) {
        return 1;
    }

    double fahrenheit = (celsius * 9.0 / 5.0) + 32.0;

    std::cout << celsius << " Celsius = "
              << fahrenheit << " Fahrenheit\n";

    return 0;
}
