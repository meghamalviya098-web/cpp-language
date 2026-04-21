#include <iostream>
using namespace std;



int dq[5];
int SIZE = 5;
int front = -1, rear = -1;

// Insert at Front
void insertFront(int value) {
    if (front == 0) {
        cout << "Overflow\n";
        return;
    }

    if (front == -1) {
        front = rear = 0;
    } else {
        front--;
    }

    dq[front] = value;
}

// Insert at Rear
void insertRear(int value) {
    if (rear == SIZE - 1) {
        cout << "Overflow\n";
        return;
    }

    if (front == -1) {
        front = rear = 0;
    } else {
        rear++;
    }

    dq[rear] = value;
}

// Delete from Front
void deleteFront() {
    if (front == -1) {
        cout << "Underflow\n";
        return;
    }

    cout << "Deleted: " << dq[front] << endl;

    if (front == rear) {
        front = rear = -1;
    } else {
        front++;
    }
}

// Delete from Rear
void deleteRear() {
    if (rear == -1) {
        cout << "Underflow\n";
        return;
    }

    cout << "Deleted: " << dq[rear] << endl;

    if (front == rear) {
        front = rear = -1;
    } else {
        rear--;
    }
}

// Display
void display() {
    if (front == -1) {
        cout << "Deque is empty\n";
        return;
    }

    for (int i = front; i <= rear; i++) {
        cout << dq[i] << " ";
    }
    cout << endl;
}

int main() {
    insertRear(10);
    insertRear(20);
    insertFront(5);

    display();

    deleteFront();
    display();

    deleteRear();
    display();

    return 0;
}