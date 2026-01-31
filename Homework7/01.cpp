#include <iostream>
using namespace std;

class MyQueue {
private:
    int A[10];
    int front;  // store index of the front element
    int Rear;   // store index of the rear/back/end element

public:
    // initialize queue
    void initialize();

    // insert element at rear or back of queue
    void Insert(int value);

    // remove element at the front
    void Remove();

    // return value of element at front
    int PeekFront();

    // number of elements in the queue
    int queueSize();

    // return true if Q is empty
    bool isEmpty();

    // return true if Q is full
    bool isFull();

    // print all values in the queue
    void PrintQueue();
};

// initialize queue
void MyQueue::initialize() {
    front = -1;
    Rear = -1;
}

// check if queue is empty
bool MyQueue::isEmpty() {
    return (front == -1 && Rear == -1);
}

// check if queue is full
bool MyQueue::isFull() {
    return (Rear == 9); // array size is 10
}

// insert element at rear
void MyQueue::Insert(int value) {
    // check if queue is full
    if (isFull()) {
        cout << "Queue is full. Cannot insert." << endl;
        return;
    }

    // queue is empty
    if (isEmpty()) {
        front = 0;
        Rear = 0;
    } else {
        Rear++;
    }

    A[Rear] = value;
}

// remove element from front
void MyQueue::Remove() {
    // check if queue is empty
    if (isEmpty()) {
        cout << "Queue is empty. Cannot remove." << endl;
        return;
    }

    // only one element
    if (front == Rear) {
        front = -1;
        Rear = -1;
    } else {
        front++;
    }
}

// return front element
int MyQueue::PeekFront() {
    // check if queue is empty
    if (isEmpty()) {
        cout << "Queue is empty. Nothing to peek." << endl;
        return -1;
    }
    return A[front];
}

// count number of elements
int MyQueue::queueSize() {
    // check if queue is empty
    if (isEmpty()) {
        return 0;
    }
    return (Rear - front + 1);
}

// print queue elements
void MyQueue::PrintQueue() {
    // check if queue is empty
    if (isEmpty()) {
        cout << "Queue is empty." << endl;
        return;
    }

    for (int i = front; i <= Rear; i++) {
        cout << A[i] << " ";
    }
    cout << endl;
}

// main function
int main() {
    MyQueue Q;
    Q.initialize();

    Q.Insert(10);
    Q.Insert(20);
    Q.Insert(30);

    Q.PrintQueue();        // 10 20 30
    cout << Q.PeekFront() << endl; // 10

    Q.Remove();
    Q.PrintQueue();        // 20 30

    cout << "Size: " << Q.queueSize() << endl;

    return 0;
}
