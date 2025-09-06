#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter any number to check the nature of number :"<<endl;
    cin>>n;

    if (n>0)
    {
        cout<<"The number you entered is positive :"<<n<<endl;
    }
    else if (n<0)
    {
        cout<<"The number you entered is negative :"<<n<<endl;
    }
    else
    {
        cout<<"The number you entered is zero :"<<n<<endl;
    }
    return 0;
}

