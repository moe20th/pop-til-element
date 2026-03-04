#pragma once
#include <iostream>
using namespace std;

class Queue {
private:
    int myFront;
    int myRear;
    int* myArray;
    int QSize;
public:
    Queue(int);
    bool isEmpty();
    bool isFull();
    void enqueue(int);
    int dequeue();
    void display();

    ////////////////
    // Question 3 //
    ////////////////
    int getSize();
    bool contains(int);
};
