#include <iostream>
#include "functions.h"

int main() {
    Complex c1(3.0, 0.0);
    Complex c2(3.0, 5.0);

    std::cout << c1 << '\n';
    std::cout << c2 + 2.0 << '\n';

    Complex c3;

    c3 = c2;

    std::cout << c3 << '\n';

    return 0;
}