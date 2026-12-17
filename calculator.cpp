#include <iostream>
int main() {
    std::cout << "Please enter a calculation\n";
    double a;
    double b;
    char op;
    std::cin >> a >> op >> b;
    if (op == '+') {
        std::cout << a + b << "\n";
    }
    else if (op == '-') {
        std::cout << a - b << "\n";
    }
    else if (op == '*') {
        std::cout << a * b << "\n";
    }
    else if (op == '/') {
        if (b == 0) {
            std::cout << "Error, unable to divide by zero\n";
        }
        else {
            std::cout << a / b << "\n";
        }
    }
    else {
        std::cout << "Please enter a valid operator\n";
    }
    return 0;
}