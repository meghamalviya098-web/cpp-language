#include<iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

Node* front = NULL;
Node* rear = NULL;

// Enqueue
void enqueue(int x)
{
    Node* temp = new Node;
    temp->data = x;
    temp->next = NULL;

    if(rear == NULL){
        front = rear = temp;
    }
    else{
        rear->next = temp;
        rear = temp;
    }
    cout << x << " inserted\n";
}

// Dequeue
void dequeue()
{
    if(front == NULL){
        cout << "Queue Underflow\n";
    }
    else{
        Node* temp = front;
        cout << temp->data << " deleted\n";
        front = front->next;
        delete temp;

        
            
    }
}

// Display
void display()
{
    Node* temp = front;
    while(temp != NULL){
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main()
{
    enqueue(5);
    enqueue(15);
    enqueue(25);

    display();

    dequeue();
    display();

    return 0;
}