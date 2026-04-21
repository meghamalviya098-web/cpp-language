#include<iostream>
using namespace std ;
int stack[5];
int top =-1;
void push(int x) {
    top++;
    stack[top] = x;
}
void pop() {
    if(top==-1){
        cout<<"underflow";
    }
    else {
        cout<<stack[top]<<"deleted";
        top--;
    }
}
int main()
{
    push(10);
    pop();
    return 0;
}