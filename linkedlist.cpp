#include<iostream>
using namespace std;
struct node
{
    int data;
    node *next;
};
void insert (node *&head , int value)
{
    node *newnode  = new node();
    newnode -> data = value;
    newnode -> next  = head;
    head  = newnode;

}
void printlist(node *head)
{
    node *temp = head;
    while(temp!=nullptr)
    {
        cout<<temp->data<<" ";
        temp = temp->next;

    }
    cout<<endl;

}
int main ()
{
    node *head = nullptr;
    insert(head,30);
    insert(head,20);
    insert(head,10);
    cout<<"linked list";
    printlist(head);
}

