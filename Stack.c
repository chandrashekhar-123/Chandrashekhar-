Call Stack Simulation
#include <stdio.h>

#define MAX 5

int stack[MAX];
int top = -1;

void push(int x) {
    if (top < MAX - 1)
        stack[++top] = x;
}

void pop() {
    if (top >= 0)
        top--;
}

void display() {
    if (top >= 0)
        printf("Current function: %d\n", stack[top]);
    else
        printf("No function in stack\n");
}

int main() {
    push(1);
    push(2);
    push(3);

    display();

    pop();
    display();

    pop();
    display();

    return 0;
}
