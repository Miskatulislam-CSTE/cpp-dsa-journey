#include<iostream>
#include<stack>
#include<string>
using namespace std ;
int main()
{
    string str ;
    getline(cin,str); //({[]})
    stack<char>s ;
    for(int i=0; i<str.size(); i++)
    {
        char ch = str[i];
        if(ch=='(' || ch=='{'|| ch=='[')
            {
                s.push(ch);
            }
            else
            {
                if(s.empty())
                {
                    cout<<"Not parenthess"<<endl ;
                    return 0 ;
                }
                else
                {
                    char last = s.top();
                    if((ch==')' && last!='(')||(ch=='{' && last!='{')||(ch==']' && last!='['))
                        {
                            cout<<"Not parenthess"<<endl ;
                            return 0 ;
                        }
                        s.pop();
                }
            }
    }
    if(s.empty())
    {
        cout<<"parenthess"<<endl;
    }
    else
    {
        cout<<"not parenthess"<<endl ;
    }
    return 0;
}
