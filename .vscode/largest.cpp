#include<iostream>
#include<climits>
using namespace std;
int main ()
{
    int nums[5] = { 22, 56 ,5, -15, 1};
    int size = 5;
    int largest = INT_MIN;
    for(int i=0; i<size; i++)
    {
      if(nums[i] >largest)
      {
        largest = nums[i];
      }
    }
    cout<<"largest ="<<largest<<endl;


}