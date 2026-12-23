#include<iostream>
#include<string>
using namespace std;
int main()
{
    string str,sub_str ;
    getline(cin,str);
    cin>>sub_str ;
    size_t pos=str.find(sub_str);
    if(pos!=string::npos)
    {
        cout<<"Sub string is found at "<<pos<<" index"<<endl ;
    }
    else{
        cout<<"sub string is not found"<<endl ;
    }
    return 0;
}
