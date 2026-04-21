#include<iostream>
using namespace std;
int queue[5], rear =-1, front =0, n=5;
void enqueue(int x)
{
    if(rear>=(n-1)){
        cout<<" queue overflow \n";
    }
    else {
        rear++;
        queue[rear]=x;
        cout<<queue[rear]<<endl;
    }
}

void dequeue()
{
    if(rear>=n)
    {
        cout<<"dequeu underflow \n";

    }
    else{
        rear--;
        cout<<queue[rear]<<endl;
    }
}
int main ()
{
    enqueue(10);
    enqueue(20);
    enqueue(30);
    dequeue();
}