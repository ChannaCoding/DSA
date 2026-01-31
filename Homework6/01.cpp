#include <iostream>
using namespace std;

// Global variables
int A[10];
int top = -1; // Index of top element

// Check if stack is empty
bool isEmpty() {
    return top == -1;
}

// Check if stack is full
bool isFull() {
    return top == 9; // array size is 10
}

// Push value to stack
    void push(int value) {
        if (isFull()) {
            cout << "Stack Overflow! Cannot push " << value << endl;
            return;
        }
        A[++top] = value;
        cout << "Pushed: " << value << endl;
    }

// Pop value from stack (VOID)
void pop() {
    if (isEmpty()) {
        cout << "Stack Underflow! Cannot pop" << endl;
        return;
    }
    cout << "Popped: " << A[top] << endl;
    top--;
}

// Peek top element (VOID)
void peek() {
    if (isEmpty()) {
        cout << "Stack is empty!" << endl;
        return;
    }
    cout << "Top element: " << A[top] << endl;
}

// Print stack contents
void printStack() {
    if (isEmpty()) {
        cout << "Stack is empty" << endl;
        return;
    }
    cout << "Stack elements (top to bottom): ";
    for (int i = top; i >= 0; i--) {
        cout << A[i] << " ";
    }
    cout << endl;
}

int main() {
    push(10);
    push(20);
    push(30);

    push(100);
    push(200);
    push(300);

     push(1000);
    push(2000);
    push(3000);

     push(10000);
    push(20000);
    push(30000); // should show overflow

    printStack();
    peek();

    pop();
    printStack();
    peek();

    pop();
    pop();
    pop(); // try pop when empty

    return 0;
}
