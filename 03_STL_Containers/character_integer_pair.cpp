#include<iostream>
#include<map>
using namespace std;
int main()
{
    map<char,int>m ;
    int n;
    cin>>n ;
    for(int i=0;i<n; i++)
    {
        char ch ;
        int value ;
        cin>>ch>>value ;
        m.insert(make_pair(ch,value));
    }
    cout<<m.size()<<endl;
    for(auto it=m.begin(); it!=m.end(); it++)
    {
        cout<<it->first<<"->"<<it->second<<endl ;
    }
    char key;
    cout<<"Enter any key which search: " ;
    cin>>key ;
    if(m.find(key)!=m.end())
    {
        cout<<key <<" is found"<<endl ;
    }
    else
    {
        cout<<key<<" is not found"<<endl ;
    }
    char key1;
    cout<<"enter any key which deleted: " ;
    cin>>key1 ;
    if(m.find(key1)!=m.end())
    {
        m.erase(key1);
    }
    else cout<<key1<<" is not found"<<endl ;
    m.clear();
    if(m.empty()) cout<<"Empty"<<endl ;
    else cout<<"not empty"<<endl ;
}
