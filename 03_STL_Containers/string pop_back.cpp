#include<iostream>
#include<string >
using namespace std ;
int main()
{
    string str ,rev_string=" " ;
    getline(cin,str);
    while(!str.empty())
    {
        rev_string.push_back(str.back());
        str.pop_back();
    }
    while()
    cout<<"Original string:"<<str<<endl ;
    cout<<"reverse string : "<<rev_string<<endl ;
    return 0;
}
