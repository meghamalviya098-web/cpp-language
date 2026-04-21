
#include <iostream>
using namespace std;
float simple_interest(float,float,float);
int main()
{
    float x,y,z,si;
    cout<<"Enter x:";
    cin>>x;
    cout<<"Enter y:";
    cin>>y;
    cout<<"Enter z:";
    cin>>z;
    si = simple_interest(x,y,z);
    cout<<"Simple interest = "<<si;
    return 0;


}
float simple_interest(float p , float r, float t)
{
    float si = (p*r*t)/100;
    return si;
}