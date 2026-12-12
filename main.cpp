#include <iostream>

int main() {
    double a, b;
    std::cout << "Введіть два числа: ";
    std::cin >> a >> b;
    double avg = (a + b) / 2;
    std::cout << "Середнє = " << avg << std::endl;
    if (a > b) {
        std::cout << "Більше число: " << a << std::endl;
    } else if (b > a) {
        std::cout << "Більше число: " << b << std::endl;
    } else {
        std::cout << "Числа рівні" << std::endl;
    }
    return 0;
}
