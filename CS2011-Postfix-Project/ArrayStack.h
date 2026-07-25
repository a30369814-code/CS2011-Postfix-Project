#ifndef ARRAYSTACK_H
#define ARRAYSTACK_H

#include <iostream>
using namespace std;

class ArrayStack {
private:
    int* arr;
    int capacity;
    int topIndex;

public:

    // Constructor
    ArrayStack(int size = 100) {
        capacity = size;
        arr = new int[capacity];
        topIndex = -1;
    }

    // Destructor
    ~ArrayStack() {
        delete[] arr;
    }

    // Check if empty
    bool isEmpty() {
        return topIndex == -1;
    }

    // Get size
    int size() {
        return topIndex + 1;
    }

    // Push element
    void push(int value) {
        if (topIndex == capacity - 1) {
            cout << "Stack overflow\n";
            return;
        }

        arr[++topIndex] = value;
    }

    // Pop element
    int pop() {
        if (isEmpty()) {
            cout << "Stack underflow\n";
            return 0;
        }

        return arr[topIndex--];
    }

    // Get top element
    int top() {
        if (isEmpty()) {
            cout << "Stack is empty\n";
            return 0;
        }

        return arr[topIndex];
    }
};

#endif