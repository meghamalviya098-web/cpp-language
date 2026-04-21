#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* top = NULL;

void push(int x) {
    Node* n = new Node();
    n->data = x;
    n->next = top;
    top = n;
    cout<<x<<" inserted \n";
}

void pop() {
    if(top == NULL)
        cout << "Stack is empty\n";
    else {
        cout << top->data << " deleted\n";
        Node* temp = top;
        top = top->next;
        delete temp;
    }
}

void display() {
    Node* p = top;
    while(p != NULL) {
        cout << p->data << " ";
        p = p->next;
    }
    cout << endl;
}

int main() {
    push(10);
    push(20);
    push(30);

    display();

    pop();

    display();

    return 0;
}