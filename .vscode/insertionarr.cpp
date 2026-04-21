#include<iostream>
using namespace std;
int main()
{
    int arr[6]= {10,20,30,40,50};
    int n=5;
    int p= 2 ;
    int value =25;
    for(int i= n-1; i>=p; i--)
    {
        arr[i+1] = arr[i];
    }
    arr[p]= value;
    n++;
    cout<<"after insertion :";
    for(int i=0; i<n; i++)
    {
        cout<<arr[i]<<" ";
    }
}