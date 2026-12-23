#include<iostream>
#include<map>
//#include<string>
using namespace std ;
int main()
{
    map<string,int>m ;
    m.insert({"miskat",12});
    m.insert({"karim", 194});
    cout<<m["miskat"]<<endl;
}
