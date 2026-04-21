#include<iostream>
using namespace std;
int stack[3] , top =-1, n=3;
void Push(int x)
{
    if (top>n-1)
    {
        cout<<"\n stack overflow";
    }    else {
            top++;
            stack[top] = x;
            cout<<stack[top]<<endl;
        }
    
}
void Pop()
{
    if(top<n-1)
    {
        cout<<"\n stack underflow";

    }
    else {
        top--;
        cout<<stack[top]<<endl;

    }
}
int main ()
{
    Push(10);
    Push(20);
    Push(30);
    Push(40);
    Pop();
    Pop();
    Pop();
    Pop();
    return 0;
}