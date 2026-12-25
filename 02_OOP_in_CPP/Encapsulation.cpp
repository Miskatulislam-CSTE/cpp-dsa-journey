//Encapsulation & inheritance
#include<iostream>
#include<string>
using namespace std ;
class person
{
private:
    int salary ;
    void show()
    {
        cout<<salary<<endl ;
    }
public:
    string name ;
    int age ;
    void showpoint()
    {
        cout<<name<<" "<<age<<endl ;
    }
    void access(int pas)
    {
        salary = pas ;
    }
    void display()
    {
        show();
    }
};
class student:public person
{
public:
    int roll ;
    char section ;
    void display()
    {
        cout<<roll<<"->>"<<section<<endl ;
    }
};
int main()
{
    person s2 ;
    s2.access(210512);
    student s1 ;
    s1.name="miskatul islam";
    s1.age = 21 ;
    s1.roll = 44 ;
    s1.section = 'A' ;
    s1.pass(3333);
    s1.showpoint();
    //s1.display();
}
