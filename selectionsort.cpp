#include<iostream>
using namespace std;
void swap(int *a , int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;

}
void printarray(int arr[], int size)
{
    for (int i=0; i<size; i++)
    {
        cout<<arr[i]<<" ";
    }
}

    void selectionsort(int arr[] , int size)
    {
        int step;
        for(step=0; step<size-1; step++)
        {
            int min_idx = step;
            for(int i=step; i<size; i++)
            {
                if(arr[i]>arr[min_idx])
                min_idx = i;
            }
            swap(&arr[min_idx], &arr[step]);
        }


    }
    int main ()
    {
        int data[10],n ,i;
        cout<<"enter size of array";
        cin>>n;
        cout<<"enter elements";
        for(i=0; i<n; i++)
        {
            cin>>data[i];

        }
        selectionsort(data, n);
        cout<<"after sorting";
        printarray(data,n);
    }
    

