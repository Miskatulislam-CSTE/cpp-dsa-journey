#include<iostream>
#include<list>
using namespace std;
int main()
{
    string str;
    getline(cin,str);
    list<char>l ;
    auto it=l.begin();
    for(int i=0; i<str.size(); i++)
    {
        char ch =str[i];
        if(ch=='[')
        {
            it=l.begin();
        }
        else if(ch==']')
        {
            it=l.end();
        }
        else
        {
            l.insert(it,ch);
        }
    }
    for(auto x : l)
    {
        cout<<x ;
    }
    cout<<endl;
}
