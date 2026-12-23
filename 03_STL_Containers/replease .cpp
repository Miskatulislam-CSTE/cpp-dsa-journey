#include<iostream>
#include<string>
using namespace std;
int main()
{
    string str,wrong_w,correct_w;
    getline(cin,str);
    cin>>wrong_w>>correct_w ;
    size_t pos =str.find(wrong_w);
    int len=wrong_w.size() ;
    if(pos != string::npos)
    {
        str.replace(pos,len,correct_w);
        cout<<str<<endl ;
    }
    else
    {
        cout<<"sub string not found"<<endl ;
    }
}
