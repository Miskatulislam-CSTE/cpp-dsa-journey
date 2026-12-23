#include<iostream>
#include<string>
using namespace std;
int main()
{
    string name ;
    int roll ;
    float gpa ;
    char section ;
    cout<<"Enter your name: " ;
    getline(cin,name);
    cin>>roll>>gpa>>section ;
    cout<<name<<endl<<roll<<endl<<gpa<<endl<<section<<endl ;
    return 0;
}
