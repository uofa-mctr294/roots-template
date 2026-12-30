#include <iostream>
#include <iomanip>

#include "roots.hpp"

double poly1(double x) {
    // initial bracket [-200, 300]
    return x * x * x - x * x + 2;
}

int main(int argc, char **argv) {
    double root = 0.0;
    const char *method_names[] = {"Bisection", "Regula Falsi", "Newton-Raphson", "Secant"};

    std::cout << std::fixed << std::setprecision(10);
    std::cout << "Testing all root-finding methods"
              << std::endl << std::endl;

    // Test poly1 with all methods
    std::cout << "=== poly1(x) = x^3 - x^2 + 2, bracket [-200, 300] ===" << std::endl;

    std::cout << "Bisection: ";
    if (bisection(poly1, -200.0, 300.0, &root)) {
        std::cout << "root = " << root << ", poly1(root) = " << poly1(root);
    }
    else {
        std::cout << "failed";
    }
    std::cout << std::endl;

    std::cout << "Regula Falsi: ";
    if (regula_falsi(poly1, -200.0, 300.0, &root)) {
        std::cout << "root = " << root << ", poly1(root) = " << poly1(root);
    }
    else {
        std::cout << "failed";
    }
    std::cout << std::endl;

    std::cout << "Secant: ";
    if (secant(poly1, -200.0, 300.0, -1.0, &root)) {
        std::cout << "root = " << root << ", poly1(root) = " << poly1(root);
    }
    else {
        std::cout << "failed";
    }
    std::cout << std::endl;

    return 0;
}
