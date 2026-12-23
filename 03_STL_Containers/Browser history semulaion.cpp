#include<iostream>
#include<stack>
#include<string>
using namespace std ;
stack<string>backstack ;
stack<string>forwardstack ;
string current="Homepage";
void visit(string url)
{
    backstack.push(current);
    current=url ;
    while(!forwardstack.empty())
    {
        forwardstack.pop();
    }
    cout<<"Visited : "<<current<<endl ;
}
void back()
{
    if(backstack.empty())
    {
        cout<<"No back page!"<<endl ;
        return ;
    }
    forwardstack.push(current);
    current=backstack.top();
    backstack.pop();
    cout<<"Back page : "<<current<<endl ;
}
void forward()
{
    if(forwardstack.empty())
    {
        cout<<"No forward page!"<<endl ;
        return ;
    }
    backstack.push(current);
    current=forwardstack.top() ;
    forwardstack.pop();
    cout<<"forward page: "<<current<<endl ;
}
int main()
{
    int choice ;
    string url;
    while(true)
    {
        cout<<"\n1.Visit website" ;
        cout<<"\n2.Back" ;
        cout<<"\n3.Forward";
        cout<<"\n4.Show current page" ;
        cout<<"\n5.Exit " ;

        cout<<"\nEnter your choice: " ;
        cin>>choice ;
        switch(choice)
        {
        case 1:
            cout<<"Enter url: ";
            cin>>url ;
            visit(url);
            break ;
        case 2:
            back();
            break ;
        case 3:
            forward();
            break ;
        case 4:
            cout<<"Current page : "<<current<<endl ;
            break ;
        case 5:
            return 0 ;
        default:
            cout<<"Invalid choice!"<<endl ;
        }
    }
}
