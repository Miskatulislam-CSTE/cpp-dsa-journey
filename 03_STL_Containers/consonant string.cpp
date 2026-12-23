#include<iostream>
#include<string>
using namespace std;
int main()
{
    string str ;
    getline(cin,str);
    string new_s ;
    for(int i=0; i<str.length(); )
    {
        char c=str[i];
        if((c=='a' || c=='e'||c=='i'||c=='o'||c=='u')||(c=='A' || c=='E'||c=='I'||c=='O'||c=='U'))
        {
            str.erase(i,1);
        }
        else
        {
            i++ ;
        }
    }
    cout<<str<<endl ;
    str.clear();
    cout<<"clear string:"<<str<<endl ;
}
