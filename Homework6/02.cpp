#include <iostream>
using namespace std;

class MyStack {
private:
    int A[10];
    int top = -1;  // initialize top here

public:
    // Insert element into stack
    void push(int x);

    // Remove top element
    void pop();

    // Return top element
    int peek();

    // Check if stack is empty
    bool isEmpty();

    // Check if stack is full
    bool isFull();

    // Print stack elements
    void Prinstack();
};

// Push element
void MyStack::push(int x) {
    if (isFull()) {
        cout << "Stack Overflow! Cannot push " << x << endl;
        return;
    }
    A[++top] = x;
    cout << "Pushed: " << x << endl;
}

// Pop element
void MyStack::pop() {
    if (isEmpty()) {
        cout << "Stack Underflow! Cannot pop" << endl;
        return;
    }
    cout << "Popped: " << A[top] << endl;
    top--;
}

// Peek top element
int MyStack::peek() {
    if (isEmpty()) {
        cout << "Stack is empty!" << endl;
        return -1;  // sentinel value
    }
    return A[top];
}

// Check if empty
bool MyStack::isEmpty() {
    return top == -1;
}

// Check if full
bool MyStack::isFull() {
    return top == 9; // array size - 1
}

// Print stack elements (bottom to top)
void MyStack::Prinstack() {
    if (isEmpty()) {
        cout << "Stack is empty!" << endl;
        return;
    }
    cout << "Stack elements (bottom to top): ";
    for (int i = 0; i <= top; i++) {
        cout << A[i] << " ";
    }
    cout << endl;
}

// Main function
int main() {
    MyStack s;

    s.push(5);
    s.push(10);
    s.push(15);

    s.Prinstack();

    cout << "Top element: " << s.peek() << endl;

    s.pop();
    s.Prinstack();

    s.pop();
    s.pop();
    s.pop();  // pop when empty

    return 0;
}
