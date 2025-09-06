#include <iostream>
using namespace std;
int main()
{
    int income;
    float tax1,tax2;
    cout<<"Enter your income :"<<endl;
    cin>>income;

//tax percentage calculator
    tax1=(income*20)/100; // tax between 5-10 lakhs
    tax2=(income*30)/100; //tax above income of 10 lakhs

    if (income<500000)
    {
        cout<<"You are not in income tax criteria go and earn more you broke "<<endl;
    }
    else if ((income>=500000)&&(income<=1000000))
    {
        cout<<"Income tax on your income is "<<tax1<<endl;
    }
    else
    {
        cout<<"Income tax on your income is "<<tax2<<endl;
    }
    return 0;
}