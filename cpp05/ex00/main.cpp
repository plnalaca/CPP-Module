#include <iostream>
#include "Bureaucrat.hpp"

int main() {
    std::cout << "=== Valid increment test ===" << std::endl;
    try {
        Bureaucrat a("Alice", 2);
        std::cout << a << std::endl;
        a.incrementGrade();
        std::cout << a << std::endl;
        a.incrementGrade();
        std::cout << a << std::endl;
    } catch (std::exception& e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    std::cout << "\n=== Valid decrement test ===" << std::endl;
    try {
        Bureaucrat b("Bob", 149);
        std::cout << b << std::endl;
        b.decrementGrade();
        std::cout << b << std::endl;
        b.decrementGrade(); // should throw
        std::cout << b << std::endl;
    } catch (std::exception& e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    std::cout << "\n=== Constructor too high test ===" << std::endl;
    try {
        Bureaucrat c("Charlie", 0); // too high
        std::cout << c << std::endl;
    } catch (std::exception& e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    std::cout << "\n=== Constructor too low test ===" << std::endl;
    try {
        Bureaucrat d("Dave", 151); // too low
        std::cout << d << std::endl;
    } catch (std::exception& e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    return 0;
}
