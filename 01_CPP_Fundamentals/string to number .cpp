#include<iostream>
#include<string>
using namespace std ;
int main()
{
    string str ;
    getline(cin,str);
    int num = stoi(str)+500 ;
    string s = to_string(num);
    cout<<"Final string: "<<s<<endl ;
    return 0;
}
