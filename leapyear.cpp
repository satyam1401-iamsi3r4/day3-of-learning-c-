#include <iostream>
using namespace std;
int main()
{
    int year;
    cout<<"Enter the year"<<endl;
    cin>>year;

    if(year%4==0)
    {
        cout<<"The given year is leap year "<<year<<endl;
    }
    else
    {
        cout<<"The given year is not a leap year"<<year<<endl;
    }
    return 0;
}