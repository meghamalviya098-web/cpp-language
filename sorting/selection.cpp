#include<iostream>
using namespace std ;
int main ()
{
 int arr[6],n;
 cout<<"enter size of array";
 cin>>n;
 for(int i=0; i<=n; i++)
 {
    cin>>arr[i];

 }   
 for(int i=0; i<n-1; i++)
 { int min_idx = i;
    for(int j=i; j<n; j++)
    {
        if(min_idx>arr[j])
        {
            min_idx = arr[j];
            min_idx = j;
            
        }
    }
    swap(arr[i],arr[min_idx]);
 }
 for(int i=0; i<=n; i++)
 {
    cout<<arr[i]<<endl;
 }
}