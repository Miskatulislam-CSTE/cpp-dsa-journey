#include<iostream>
#include<string>
using namespace std;
class student
{
private:
    string password;
public:
    string name ;
    string address ;
    int marks ;
    student(string str,string addr,int mark)
    {
        name = str ;
        address = addr ;
        marks = mark ;
    }
};
void byvalue(student s)
{
    s.name ="sabrina islam naima";
    s.marks=85;
    cout<<s.name<<endl ;
    cout<<s.marks<<endl ;
}
void byreference(student &s)
{
    s.marks=90 ;
    cout<<s.marks<<endl ;
}
void bypointer(student *ptr)
{
    ptr->marks = 65 ;
    cout<<ptr->marks<<endl ;
}
int main()
{
    student s1("miskatul islam","chittagong",80);
    cout<<s1.name<<endl;
    cout<<s1.marks<<endl<<endl ;
    byvalue(s1);
    cout<<s1.name<<endl;
    cout<<s1.marks<<endl<<endl ;
    byreference(s1);
    cout<<s1.marks<<endl<<endl ;
    student *s2=new student("shakibul islam","barisal",55);
    cout<<s2->name<<endl ;
    cout<<s2->marks<<endl;
    bypointer(s2);
    cout<<s2->name<<endl ;
    cout<<s2->marks<<endl ;
}
