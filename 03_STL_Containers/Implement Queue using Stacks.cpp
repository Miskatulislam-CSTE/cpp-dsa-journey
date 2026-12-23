#include<iostream>
#include<stack>
using namespace std ;
stack<int>s1 ;
stack<int>s2 ;

void push(int value)
{
    s1.push(value);
}
void transfer()
{
    if(s2.empty())
    {
        while(!s1.empty())
        {
            s2.push(s1.top());
            s1.pop() ;
        }
    }
}
int pop()
{
    transfer();
    int front_value = s2.top() ;
    s2.pop() ;
    return front_value ;
}
int peek()
{
    transfer();
    return s2.top() ;
}
bool empty()
{
    return s1.empty() && s2.empty() ;
}
int main()
{
    int n;
    cin>>n ;
    for(int i=0; i<n; i++)
    {
        int num ;
        cin>>num ;
        push(num);
    }
    cout<<pop()<<" ";
    cout<<empty()<<" ";
    cout<<peek()<<" " ;
}
