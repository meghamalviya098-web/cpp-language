#include<iostream>
using namespace std;
int queue[3];
int currsize,cap=3;
int r=-1, f = 0;
void push(int x){
    if(currsize==cap){
        cout<<"q is  full \n";
        return;
    }
    r = (r+1)%cap;
    queue[r]=x;
    cout<<x<<" inserted\n";
    currsize++;
}
void pop()
{
    if(currsize ==0){
        cout<<"q is empty\n";
        return;
    }
    f=(f+1)%cap;
    cout<<queue[f]<<" deleted \n";
    currsize--;
}
int main (){
    push(1);
    push(2);
    push(3);
    pop();
    push(4);
    return 0;
}