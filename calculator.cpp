#include <iostream>
#include <limits>
#include <cstdlib>

// Addition
double add(double a, double b) {
    return a + b;
}

// Subtraction
double subtract(double a, double b) {
    return a - b;
}

// Multiplication
double multiply(double a, double b) {
    return a * b;
}

// Division
double divide(double a, double b) {
    return a / b;
}

// Display menu
void showMenu() {
    std::cout << "\n1 Add\n2 Subtract\n3 Multiply\n4 Divide\n5 Exit\nChoose: ";
}

// Read menu choice safely
int readChoice() {
    int choice;

    while (!(std::cin >> choice)) {
        if (std::cin.eof()) {
            std::cout << "\nNo more input.\n";
            std::exit(0);
        }

        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        std::cout << "Invalid input! Choose a number: ";
    }

    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    return choice;
}

// Read numbers safely
double readNumber(const char* prompt) {
    double number;

    std::cout << prompt;

    while (!(std::cin >> number)) {
        if (std::cin.eof()) {
            std::cout << "\nNo more input.\n";
            std::exit(0);
        }

        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        std::cout << "Please enter a valid number: ";
    }

    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    return number;
}

int main() {
    int choice = 0;

    while (choice != 5) {
        showMenu();

        choice = readChoice();

        if (choice == 5) {
            break;
        }

        if (choice < 1 || choice > 5) {
            std::cout << "Invalid choice!\n";
            continue;
        }

        double a = readNumber("Enter first number: ");
        double b = readNumber("Enter second number: ");

        switch (choice) {
            case 1:
                std::cout << "Result: " << add(a, b) << '\n';
                break;

            case 2:
                std::cout << "Result: " << subtract(a, b) << '\n';
                break;

            case 3:
                std::cout << "Result: " << multiply(a, b) << '\n';
                break;

            case 4:
                if (b == 0) {
                    std::cout << "Cannot divide by zero!\n";
                } else {
                    std::cout << "Result: " << divide(a, b) << '\n';
                }
                break;
        }
    }

    std::cout << "Goodbye!\n";

    return 0;
}
