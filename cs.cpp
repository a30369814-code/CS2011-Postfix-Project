#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double num1, num2, result;
    char op;
    char again;

    do {
        cout << "\n====================================\n";
        cout << "         SIMPLE C++ CALCULATOR      \n";
        cout << "====================================\n";

        cout << "Enter first number  : ";
        cin >> num1;

        cout << "Enter operator (+ - * /): ";
        cin >> op;

        cout << "Enter second number : ";
        cin >> num2;

        cout << "------------------------------------\n";

        switch (op) {
            case '+':
                result = num1 + num2;
                cout << "Result: " << num1 << " + " << num2 << " = " << result << endl;
                break;

            case '-':
                result = num1 - num2;
                cout << "Result: " << num1 << " - " << num2 << " = " << result << endl;
                break;

            case '*':
                result = num1 * num2;
                cout << "Result: " << num1 << " * " << num2 << " = " << result << endl;
                break;

            case '/':
                if (num2 == 0) {
                    cout << "Error: Cannot divide by zero!" << endl;
                } else {
                    result = num1 / num2;
                    cout << fixed << setprecision(2);
                    cout << "Result: " << num1 << " / " << num2 << " = " << result << endl;
                }
                break;

            default:
                cout << "Invalid operator!" << endl;
        }

        cout << "------------------------------------\n";
        cout << "Do you want to calculate again? (y/n): ";
        cin >> again;

    } while (again == 'y' || again == 'Y');

    cout << "\nThank you for using the calculator.\n";

    return 0;
}