#include<iostream>
using namespace std;
int main ()
{
    int n, i, j, temp, arr[100];
    cout<<"enter array size"<<endl;
    cin>>n;
    cout<<"enter array elements"<<endl;
    for(i=0; i<n; i++)
    {
        cin>>arr[i];
    
    }
    cout<<"before sorting "<<endl;
    for(i=0; i<n; i++)
    {
        cout<<arr[i]<<endl;
    }
    for(i=n; i>0; i--)
    {
        for(j=0; j<(i-1); j++)
        {
            if(arr[i]>arr[j+1])
            {
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
    cout<<"after sorting"<<endl;
    for(i=0; i<n; i++)
    {
        cout<<arr[i]<<endl;
    }
}