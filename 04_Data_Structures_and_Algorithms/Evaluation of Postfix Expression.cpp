//#include<bits/stdc++.h>
#include<iostream>
#include<stack>
#include<string>
#include<sstream>
using namespace std ;
int evalate_posfix(string str)
{
    stack<int>s ;
    stringstream ss(str);
    string word ;
    while(ss >> word)
    {
        if(word== "+" || word== "-" || word== "*" || word== "/")
        {
            int second=s.top();
            s.pop();
            int first = s.top();
            s.pop();

            if(word== "+") s.push(first+second);
            else if(word=="-") s.push(first-second);
            else if(word=="*") s.push(first*second);
            else if(word=="/") s.push(first/second);
        }
        else
        {
            s.push(stoi(word));
        }
    }
    return s.top();
}
int main()
{
    string str ;
    getline(cin,str);
    int result = evalate_posfix(str);
    cout<<result<<endl ;
}
