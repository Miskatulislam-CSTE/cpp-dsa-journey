#include<iostream>
#include<string>
using namespace std ;

class student
{
private:
    string password ;
    void showpass()
    {
        cout<<password<<endl ;
    }
public:
    string name ;
    int roll ;
    char section;

    void inputvalue(string str,int Roll,char Section)
    {
        name = str ;
        roll = Roll ;
        section = Section ;
    }
    void display()
    {
        cout<<name<<" "<<roll<<" "<<section<<endl ;
    }
    void setpass(string pass)
    {
        password = pass ;
    }
    void displaypass()
    {
        showpass();
    }
};
int main()
{
    student s1,s2 ;
    string str ;
    int roll ;
    char section ;
    cout<<"Enter your roll:" ;
    cin>>roll ;
    cout<<"Enter your section: " ;
    cin>>section;
    cin.ignore();
    cout<<"Enter your name: " ;
    getline(cin,str);
    s1.inputvalue(str,roll,section);
    string pass ;
    cout<<"Enter any password: " ;
    cin>>pass ;
    s2.setpass(pass);
    s1.display() ;
    s2.displaypass();
}
