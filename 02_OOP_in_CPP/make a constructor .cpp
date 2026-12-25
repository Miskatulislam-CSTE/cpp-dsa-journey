#include<iostream>
#include<string>
using namespace std ;
class student
{
private:
    string address ;
public:
    string name ;
    int roll ;
    string school ;
    student(string studname,int Roll,string School)
    {
        name = studname ;
        roll = Roll ;
        school = School ;
    }
    void display()
    {
        cout<<"Name: "<<name<<endl ;
        cout<<"Roll : "<<roll<<endl;
        cout<<"School: "<<school<<endl ;
    }
};
int main()
{
    string name ;
    int roll ;
    string school ;
    int n ;
    cout<<"how many student display:" ;
    cin>>n ;
    cin.ignore();
    for(int i=1; i<=n; i++)
    {
        cout<<"Enter name,roll,school: " ;
        getline(cin,name);
        cin>>roll ;
        cin.ignore();
        getline(cin,school);
        student s1(name,roll,school);
        s1.display();
    }
}
