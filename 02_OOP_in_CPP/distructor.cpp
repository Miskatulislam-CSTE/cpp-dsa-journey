// How to work Destructor of multiple object
#include<iostream>
using namespace std ; //Note:if multiple object Destructor call always reverse order
class student
{
public:
    int a ;
    int b ;
    student(int n)
    {
        a=n ;
        cout<<"Constructor call"<<endl ;
    }
    ~student()
    {
        cout<<"Destructor call"<<endl ;
    }
};
int main()
{
    student s1(19);
    student s2(12);
    student s3(20);
    cout<<endl<<"Hello world"<<endl<<endl;
    return 0;
}
