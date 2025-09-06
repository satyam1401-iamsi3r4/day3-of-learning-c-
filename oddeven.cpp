#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter any number :"<<endl;
    cin>> n;

    if (n%2==0)
    {
        cout<<"The given number is even :"<<n<<endl;
    }
    else
    {
        cout<<"The given number is odd :"<<n<<endl;
    }
    return 0;
}