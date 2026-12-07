#include <iostream>

int main() {
    double celsius = 0.0;
    double fahrenheit = 0.0;

    std::cout << "Enter temperature in Celsius: ";

    if (!(std::cin >> celsius)) {
        std::cout << "Invalid input. Please enter a number." << std::endl;
        return 1;
    }

    fahrenheit = (celsius * 9.0 / 5.0) + 32.0;

    std::cout << "Temperature in Fahrenheit: " << fahrenheit << std::endl;

    return 0;
}
