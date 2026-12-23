#include<iostream>
#include<string>
using namespace std;
int main()
{
    string str,des_str ;
    getline(cin,str);
    getline(cin,des_str);
    int pos ;
    cout<<"Enter any position which insert a string: " ;
    cin>>pos ;
    str.insert(pos-1,des_str);
    str.append("!") ;
    cout<<str<<endl ;
    return 0;
}
