#include "../include/tube.h"

bool Tube::isEmpty() const { return top == 0; }
bool Tube::isFull()  const { return top == CAPACITY; }
char Tube::peek()    const { return data[top - 1]; }
void Tube::push(char c)     { data[top++] = c; }
char Tube::pop()            { return data[--top]; }
