#include <iostream>
#include "Bureaucrat.hpp"
#include "Form.hpp"

int main() {
    std::cout << "=== Test 1: Create valid form ===" << std::endl;
    try {
        Form f1("Tax Form", 50, 25);
        std::cout << f1 << std::endl;
    } catch (std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    std::cout << "\n=== Test 2: Form grade too high ===" << std::endl;
    try {
        Form f2("Invalid Form", 0, 25);
        std::cout << f2 << std::endl;
    } catch (std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    std::cout << "\n=== Test 3: Form grade too low ===" << std::endl;
    try {
        Form f3("Invalid Form", 150, 151);
        std::cout << f3 << std::endl;
    } catch (std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    std::cout << "\n=== Test 4: Bureaucrat sign form successfully ===" << std::endl;
    try {
        Bureaucrat b1("Alice", 20);
        Form f4("Important Form", 50, 25);
        std::cout << f4 << std::endl;
        b1.signForm(f4);
        std::cout << f4 << std::endl;
    } catch (std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    std::cout << "\n=== Test 5: Bureaucrat too low grade to sign ===" << std::endl;
    try {
        Bureaucrat b2("Bob", 100);
        Form f5("Top Secret", 50, 25);
        std::cout << f5 << std::endl;
        b2.signForm(f5);
        std::cout << f5 << std::endl;
    } catch (std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    std::cout << "\n=== Test 6: Bureaucrat exactly matching grade ===" << std::endl;
    try {
        Bureaucrat b3("Charlie", 50);
        Form f6("Medium Form", 50, 30);
        std::cout << f6 << std::endl;
        b3.signForm(f6);
        std::cout << f6 << std::endl;
    } catch (std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    return 0;
}
