#include <iostream>
using namespace std;
int main()
{
    int a,b;
    cout<<"Enter the value of a :"<<endl;
    cin>>a;
    cout<<"Enter the value of b :"<<endl;
    cin>>b;

    if(a>b)
{
    cout<<"a is the largest number = "<<a<<endl;
}
 if (a==b)
 {
    cout<<"a and b are equal = "<<a<<endl;
 }
else
{
    cout<<"b is the largest number = "<<b<<endl;
}
return 0;
}