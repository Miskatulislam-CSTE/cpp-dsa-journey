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
     {
         cout<<"Queue is empty"<<endl ;
     }
     q.pop() ;
 }
 int front()
 {
     if(q.empty())
     {
         return -1 ;
     }
     return q.front() ;
 }
 int back()
 {
     if(q.empty())
     {
         return -1 ;
     }
     return q.back();
 }
int main()
{

    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50) ;
    cout<<q.size()<<endl ;
    cout<<q.front()<<endl ;
    q.pop();
    q.pop();
    cout<<q.front()<<endl ;
    cout<<q.back()<<endl ;
    cout<<q.empty()<<endl ;


}
