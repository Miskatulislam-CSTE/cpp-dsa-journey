#include<iostream>
#include<vector>
#include<stack>
using namespace std ;
stack<int>mainstack ;
stack<int>minstack ;
void pushval(int value)
{
    mainstack.push(value);
    if(minstack.empty() || value<=minstack.top())
    {
        minstack.push(value);
    }
}
void popval()
{
    if(mainstack.empty()) return;
    if(mainstack.top()==minstack.top())
    {
        minstack.pop();
    }
    mainstack.pop();
}
int getminval()
{
    return minstack.top();
}
int main()
{
    int n;
    cout<<"Enter size of push value: " ;
    cin>>n ;
    stack<int>s ;
    for(int i=0; i<n; i++)
    {
        int num;
        cin>>num ;
        pushval(num);
    }
    cout<<"current minimum value: "<<getminval()<<endl ;
    popval();
    cout<<"minimum value:"<<getminval()<<endl ;
}
