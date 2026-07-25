#include <iostream>
#include <sstream>
#include <string>
#include <cctype>

#include "ArrayStack.h"
#include "ArrayQueue.h"

using namespace std;

// check if operator
bool isOperator(string token) {
    return token == "+" || token == "-" || token == "*" || token == "/" || token == "^";
}

// check if integer
bool isInteger(string token) {

    if (token.empty()) return false;

    int start = 0;

    if (token[0] == '-') {
        if (token.size() == 1) return false;
        start = 1;
    }

    for (int i = start; i < token.size(); i++) {
        if (!isdigit(token[i])) return false;
    }

    return true;
}

// power function
int power(int base, int exp) {

    int result = 1;

    for (int i = 0; i < exp; i++) {
        result *= base;
    }

    return result;
}

// apply operator
int applyOperator(int a, int b, string op) {

    if (op == "+") return a + b;
    if (op == "-") return a - b;
    if (op == "*") return a * b;
    if (op == "/") return a / b;
    if (op == "^") return power(a, b);

    return 0;
}

// tokenize expression into queue
bool tokenize(string expression, ArrayQueue &q) {

    string token;
    stringstream ss(expression);

    while (ss >> token) {

        if (isInteger(token) || isOperator(token)) {
            q.enqueue(token);
        }
        else {
            cout << "Error: invalid token\n";
            return false;
        }
    }

    return true;
}

// evaluate postfix
bool evaluatePostfix(ArrayQueue &q, int &result) {

    ArrayStack stack;

    while (!q.isEmpty()) {

        string token = q.dequeue();

        if (isInteger(token)) {
            stack.push(stoi(token));
        }

        else if (isOperator(token)) {

            if (stack.size() < 2) {
                cout << "Error: insufficient operands\n";
                return false;
            }

            int b = stack.pop();
            int a = stack.pop();

            if (token == "/" && b == 0) {
                cout << "Error: division by zero\n";
                return false;
            }

            int value = applyOperator(a, b, token);

            stack.push(value);
        }
    }

    if (stack.size() != 1) {
        cout << "Error: leftover operands\n";
        return false;
    }

    result = stack.pop();
    return true;
}

int main() {

    string expression;

    cout << "Enter postfix expression: ";
    getline(cin, expression);

    ArrayQueue q;

    if (!tokenize(expression, q)) {
        return 0;
    }

    int result;

    if (evaluatePostfix(q, result)) {
        cout << "Result = " << result << endl;
    }

    return 0;
}