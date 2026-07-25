#ifndef ARRAYQUEUE_H
#define ARRAYQUEUE_H

#include <iostream>
#include <string>
using namespace std;

class ArrayQueue {
private:
    string* arr;
    int capacity;
    int frontIndex;
    int rearIndex;
    int count;

public:

    // Constructor
    ArrayQueue(int size = 100) {
        capacity = size;
        arr = new string[capacity];
        frontIndex = 0;
        rearIndex = -1;
        count = 0;
    }

    // Destructor
    ~ArrayQueue() {
        delete[] arr;
    }

    // Check if queue is empty
    bool isEmpty() {
        return count == 0;
    }

    // Get size
    int size() {
        return count;
    }

    // Add element to queue
    void enqueue(string value) {

        if (count == capacity) {
            cout << "Queue overflow\n";
            return;
        }

        rearIndex = (rearIndex + 1) % capacity;
        arr[rearIndex] = value;
        count++;
    }

    // Remove element from queue
    string dequeue() {

        if (isEmpty()) {
            cout << "Queue underflow\n";
            return "";
        }

        string value = arr[frontIndex];
        frontIndex = (frontIndex + 1) % capacity;
        count--;

        return value;
    }

    // Get front element
    string front() {

        if (isEmpty()) {
            cout << "Queue is empty\n";
            return "";
        }

        return arr[frontIndex];
    }
};

#endif