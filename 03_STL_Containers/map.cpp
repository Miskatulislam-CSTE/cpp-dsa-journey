#include<iostream>
#include<map>
#include<string>
using namespace std ; //make a dictionary
int main()
{
    map<string,string>m ;
    int n;
    cout<<"how many name: " ;
    cin>>n ;
    for(int i=1; i<=n; i++)
    {
        string str1,str2 ;
        cin>>str1>>str2 ;
       m.insert(make_pair(str1,str2));
    }
    cout<<endl<<"All pairs : "<<endl;
    for(auto it: m)
    {
        cout<<it.first<<"->"<<it.second<<endl ;
    }
    cout<<endl ;
    string name;
    cout<<"Enter any searching name which deleted: ";
    cin>>name ;
    auto it=m.find(name);
    if(it != m.end())
    {
        cout<<it->first<<" is found"<<endl ;
        m.erase(it->first);
    }
    cout<<endl<<"After erase name: "<<endl ;
    for(auto it : m)
    {
        cout<<it.first<<"->"<<it.second<<endl ;
    }
    cout<<endl ;
    cout<<m.size()<<endl;
    return 0;
}
