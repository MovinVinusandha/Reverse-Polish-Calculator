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
    char inputChar;
    double operandA, operandB, userNumber;

    printf("--- Reverse Polish Calculator ---\n");
    printf("Instructions: Use '?' to enter a number, operators (+, -, *, /), and '=' to print the result.\n\n");

    // Continuously read characters from input
    while (scanf(" %c", &inputChar) != EOF) {
        switch (inputChar) {
            case '?': 
                // Read a numerical value and push it to the stack
                if (scanf("%lf", &userNumber) == 1) {
                    pushValue(userNumber);
                }
                break;

            case '+': 
                // Pop two operands, add them, and push result
                operandB = popValue();
                operandA = popValue();
                pushValue(operandA + operandB);
                break;

            case '-': 
                // Pop two operands, subtract, and push result
                operandB = popValue();
                operandA = popValue();
                pushValue(operandA - operandB);
                break;

            case '*': 
                // Pop two operands, multiply, and push result
                operandB = popValue();
                operandA = popValue();
                pushValue(operandA * operandB);
                break;

            case '/': 
                // Pop two operands, divide, and push result
                operandB = popValue();
                operandA = popValue();
                if (operandB != 0) {
                    pushValue(operandA / operandB);
                } else {
                    printf("Error: Division by zero\n");
                    pushValue(0); // Optional: push 0 or handle error
                }
                break;

            case '=': 
                // Print the current top of the stack
                if (stackTopIndex >= 0) {
                    printf("Current Top: %.2f\n", calculationStack[stackTopIndex]);
                } else {
                    printf("Stack is empty.\n");
                }
                break;

            default:
                // Ignore unknown characters or spaces
                break;
        }
    }

    return 0;
}




// sample test cases:

// (3 + 7)           -->     ? 3 ? 7 + =
// (2 + 3) * (4 + 5) -->     ? 2 ? 3 + ? 4 ? 5 + * =
// (10 * (5-2)) + 4  -->     ? 10 ? 5 - ? 4 ? 2 + * =
// 3.14 * 2          -->     ? 3.14 ? 2 * =
