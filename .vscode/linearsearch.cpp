#include<iostream>
using namespace std;
int main()
{
    int arr[5] = {10,20,30,40,50};
    int key = 30;
    for(int i=0; i<5; i++)
    {
        if(arr[i]==key)
        {
            cout<<"element is found: "<<i;
            break;
        }
    }
    cout<<"element is not found";
}