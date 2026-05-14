#include <stdio.h>
#include <stdlib.h>

#define MAX_STACK_SIZE 100

// Global stack and top pointer
double calculationStack[MAX_STACK_SIZE];
int stackTopIndex = -1; // Indicates the stack is currently empty

// Function to push a numerical value onto the stack 
void pushValue(double value) {
    if (stackTopIndex < MAX_STACK_SIZE - 1) {
        calculationStack[++stackTopIndex] = value;
    } else {
        printf("Error: Stack Overflow (Stack is full)\n");
    }
}

// Function to pop a numerical value from the stack
double popValue() {
    if (stackTopIndex >= 0) {
        return calculationStack[stackTopIndex--];
    } else {
        printf("Error: Stack is empty\n");
        return 0.0;
    }
}



int main() {
    pushValue(10.5);
    pushValue(20.3);
    popValue();

    printf("Current top value on stack: %.2f\n", calculationStack[stackTopIndex]);

    return 0;
}
