#include<iostream>
#include<queue>
using namespace std ;
queue<int>q ;
void push(int value)
{
    q.push(value);
}
void pop()
{
    if(q.empty())
        return ;
    else
        q.pop() ;
}
int front()
{
    if(q.empty()) return -1 ;
    int num = q.front();
    return num ;
}
int size()
{
    return q.size();
}
int back()
{
    if(q.empty())
        return -1;
    else
        return q.back() ;
}
int empty()
{
    if(q.empty())
        return 1;
    else
        return 0 ;
}
int main()
{
    int n ;
    cin>>n;
    for(int i=0; i<n; i++)
    {
        int num;
        cin>>num ;
        push(num);
    }
    cout<<front()<< " ";
    pop();
    cout<<size()<<" ";
    cout<<back()<<" ";
    pop();
    cout<<size()<<" ";
    cout<<empty()<<" ";
}
