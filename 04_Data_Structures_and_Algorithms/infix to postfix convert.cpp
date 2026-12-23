#include<iostream>
#include<string>
#include<vector>
#include<stack>
using namespace std ;
int power(char ch)
{
    if(ch=='+' || ch=='-') return 1 ;
    if(ch=='*' || ch=='/') return 2 ;
    if(ch=='^') return 3 ;
    return 0 ;
}
vector<char>convert(string str)
{
    stack<char>s ;
    vector<char>v1 ;
    for(int i=0; i<str.size(); i++)
    {
        char ch = str[i];
        if(ch==' ') continue;
        if((ch>='A' && ch<='Z')||(ch>='1' && ch<='9'))
        {
            v1.push_back(ch);
        }
        else if(ch=='(')
        {
            s.push(ch);
        }
        else if(ch==')')
        {
            while(!s.empty() && s.top()!='(')
            {
                v1.push_back(s.top());
                s.pop();
            }
            if(!s.empty())
            {
                s.pop();
            }
        }
        else
        {
            while(!s.empty() && s.top() != '(' && power(s.top()) >= power(ch))
            {
                v1.push_back(s.top());
                s.pop();
            }
            s.push(ch);
        }
    }
    while(!s.empty())
    {
        v1.push_back(s.top());
        s.pop() ;
    }
    return v1 ;
}
int main()
{
    string str ;
    getline(cin,str);
    vector<char> v ;
    v = convert(str);
    for(auto x : v)
    {
        cout<<x<<" " ;
    }
    return 0 ;
}
