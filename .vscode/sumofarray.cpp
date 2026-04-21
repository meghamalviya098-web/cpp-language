#include<iostream>
using namespace std;
int main ()
{   int arr[6] = { 2,5,8,4,6,1};
    int sum = 0;
    for(int i=0; i<6; i++)
    {
        sum = sum + arr[i];

    }
    cout<<"sum of all array element : "<<sum<<" ";
}