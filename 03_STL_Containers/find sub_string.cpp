#include<iostream>
#include<string>
using namespace std;
int main()
{
    string str;
    getline(cin,str);
    string sub_str ;
    cin>>sub_str ;
    //int len = str.size() ;
    size_t pos=str.find(sub_str);
    string user_name = str.substr(0,pos);
    string domain_name = str.substr(pos+1,str.size());
    cout<<user_name<<endl ;
    cout<<domain_name<<endl ;
}
