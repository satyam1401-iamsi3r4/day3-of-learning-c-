#include <iostream>
using namespace std;
int main()
{
    float marks;
    cout<<"Enter your marks out of 500 - "<<endl;
    cin>> marks;

    if (marks>=250)
    {
        cout<<"You passed your examination"<<endl;
    }
    if (marks>=250)
    {
        cout<<"You promorted to next class ";
    }
    else
    {
        cout<<"You failed in your examination"<<endl;
    }
    return 0;
}