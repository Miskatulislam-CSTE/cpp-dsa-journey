#include<iostream>
#include<stack>
#include<string>
using namespace std;
int main()
{
    string str ;
    getline(cin,str);
    stack<char>s ;
    for(int i=0; i<str.size(); i++)
    {
        char ch = str[i];
          if(ch=='('||ch=='{'|| ch=='[')
                {
                    s.push(ch);
                }
                else //({[]})
                {
                    if(s.empty())
                    {
                        cout<<"Not balance parentheses"<<endl ;
                        return 0;
                    }
                    char last = s.top();
                    if((ch==']' && last!='[')||(ch=='}'&&last!='{')||(ch==')' && last!='('))
                        {
                            cout<<"Not balance parentheses"<<endl ;
                            return 0;
                        }
                        s.pop();
                }
    }
    if(s.empty())
    {
        cout<<"balance parentheses "<<endl ;
    }
    else
    {
        cout<<"Not balance parentheses"<<endl ;
    }
}
