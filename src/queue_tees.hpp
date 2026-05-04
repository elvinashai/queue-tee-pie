#pragma once
#include "cutie.hpp"
#include <iostream>
using namespace std;

class QueueTees {
private:
    static const int MAX_SIZE = 5;
    Cutie* arr[MAX_SIZE];

    int front;
    int rear;
    int count;

public:
    QueueTees() {
        front = 0;
        rear = -1;
        count = 0;
    }

    void enqueue(Cutie* c) {
        if (count == MAX_SIZE) {
            cout << "Queue is full.\n";
            return;
        }
        rear = (rear + 1) % MAX_SIZE;
        arr[rear] = c;
        count++;
    }

    Cutie* dequeue() {
        if (count == 0) {
            cout << "Queue is empty.\n";
            return nullptr;
        }
        Cutie* temp = arr[front];
        front = (front + 1) % MAX_SIZE;
        count--;
        return temp;
    }

    int size() {
        return count;
    }
};
