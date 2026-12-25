#include<iostream>
#include<string>
using namespace std;
class student
{
    private:
    string password ;
    string address ;
    public:
        string name ;
        int roll ;
        char section ;
        student(string name,int roll,char section)
        {
            this->name=name ;
            this->roll=roll ;
            this->section=section ;
        }
        void display()
        {
            cout<<name<<endl ;
            cout<<roll<<endl ;
            cout<<section<<endl ;
        }
        void setpassword(string pass,string addr)
        {
            password=pass ;
            address=addr ;
        }
        string showpass()
        {
            return password ;
        }
};
int main()
{
    string name;
    string password ;
    string addr ;
    int roll;
    char section ;
    cout<<"Enter information: "<<endl ;
    getline(cin,name);
    getline(cin,addr);
    getline(cin,password);

    cin>>roll ;
    cin>>section ;

    student s1(name,roll,section);
    s1.setpassword(password,addr) ;
    s1.display();
    cout<<s1.showpass()<<endl ;
    return 0;
}
