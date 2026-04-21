#include<iostream>
using namespace std;
int main ()
{
    int arr[] ={5,2,7,1,0};
    int size = 5;
    int max = arr[0];
    for(int i=1; i<size; i++) {
        if(max<arr[i]){
            max = arr[i];
        }
    }
    cout<<"the minimum element is : "<<max;

}