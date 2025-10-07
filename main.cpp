#include <iostream>
#include "calculator.h"

int main() {
    Calculator calc;
    double a = 67, b = 41;
    std::cout << a << " + " << b << " = " << calc.Add(a, b) << "\n";
    std::cout << a << " - " << b << " = " << calc.Sub(a, b) << "\n";
}
