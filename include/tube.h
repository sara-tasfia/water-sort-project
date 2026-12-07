#ifndef TUBE_H
#define TUBE_H

const int CAPACITY = 4;   // ekta tube e max liquid

// Array based stack
struct Tube {
    char data[CAPACITY];
    int top = 0;          // ekhon koyta liquid ache

    bool isEmpty() const;
    bool isFull() const;
    char peek() const;
    void push(char c);
    char pop();
};

#endif
