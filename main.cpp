#include <iostream>
using namespace std;

// Calculator class
class Calculator {
private:
    double num1, num2;
    char operation;

public:
    // Get user input
    void getInput() {
        cout << "\nEnter first number: ";
        cin >> num1;

        cout << "Enter an operator (+, -, *, /): ";
        cin >> operation;

        cout << "Enter second number: ";
        cin >> num2;
    }

    // Perform calculation
    void calculate() {
        switch (operation) {
            case '+':
                cout << "Result: " << (num1 + num2) << endl;
                break;
            case '-':
                cout << "Result: " << (num1 - num2) << endl;
                break;
            case '*':
                cout << "Result: " << (num1 * num2) << endl;
                break;
            case '/':
                if (num2 == 0) {
                    cout << "Error: Cannot divide by zero!" << endl;
                } else {
                    cout << "Result: " << (num1 / num2) << endl;
                }
                break;
            default:
                cout << "Invalid operator!" << endl;
        }
    }
};

int main() {
    Calculator calc;
    char choice;

    cout << "=== Simple Console Calculator (OOP) ===" << endl;

    do {
        calc.getInput();
        calc.calculate();

        cout << "\nDo you want to perform another calculation? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    cout << "\nThank you for using the calculator!" << endl;
    return 0;
}
