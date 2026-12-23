#include<iostream>
#include<string>
using namespace std ;
class student
{
private:
    string document ;
public:
    string name ;
    int roll ;
    int marks ;
    student(string stud_name,int Roll,int mark)
    {
        name=stud_name ;
        roll = Roll ;
        marks= mark ;
    }
    void setter(string information)
    {
        document = information ;
    }
    string getter()
    {
        return document ;
    }
};
void byvalue(student s)
{
    s.roll = 12 ;
    s.marks = 33 ;
}
void byreference(student &s)
{
    s.roll = 15 ;
    s.marks = 44 ;
}
void bypointer(student *ptr)
{
    ptr->roll = 88 ;
    ptr->marks = 21 ;
}
int main()
{
    student s1("miskatul islam", 17, 85);
    cout<<s1.marks<<endl ;
    byvalue(s1);
    cout<<s1.roll<<" "<<s1.marks<<endl ;
    byreference(s1);
    cout<<s1.roll<<" "<<s1.marks<<endl ;
    student *s2=new student("rahim",30,64);
    bypointer(s2);
    cout<<s2->roll<<" "<<s2->marks <<endl ;
    string information ;
    getline(cin,information);
    s1.setter(information);
    cout<<s1.getter()<<endl ;
    return 0;
}
