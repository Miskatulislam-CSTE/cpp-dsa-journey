#include<iostream>
#include<string>
using namespace std;
class person
{
private:
    int pass=44;
public:
    string name ;
    int age ;
};
class student: private person
{
public:
    void setpass()
    {
        cout<<pass<<endl;
    }
};

int main()
{
    student s1 ;
    s1.setpass();
}
