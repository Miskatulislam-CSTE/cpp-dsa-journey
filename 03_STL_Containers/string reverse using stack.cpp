#include<iostream>
#include<string>
#include<stack>
//#include<vector>
using namespace std ;
int main()
{
    string str ;
    getline(cin,str);
    stack<char>s ;
    for(int i=0; i<str.size(); i++)
    {
        char ch = str[i];
        s.push(ch);
    }
    string ans="";
    str.clear();
    while(!s.empty())
    {
        ans += s.top() ;
        s.pop() ;
    }
    cout<<ans<<endl ;
    return 0;
}
