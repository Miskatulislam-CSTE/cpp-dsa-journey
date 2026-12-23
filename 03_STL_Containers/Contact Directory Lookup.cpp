#include<iostream>
#include<map>
#include<string>
using namespace std ;
int main()
{
    int n ;
    cin>>n ;
    map<string,string>m;
    for(int i=0; i<n; i++)
    {
        string name,phn_number;
        cin>>name>>phn_number ;
        m.insert(make_pair(name,phn_number));
    }
    int k ;
    cout<<"Enter how many name search: " ;
    cin>>k ;
    getchar();
    for(int j=0; j<k; j++)
    {
        string search_name ;
        cin>>search_name ;
        auto it=m.find(search_name);
        if(it != m.end())
        {
            cout<<"phone number : "<<it->second<<endl ;
        }
        else
        {
            cout<<"Contact not found"<<endl ;
        }
    }
    m.clear();
    if(m.empty()) cout<<"Map is Empty"<<endl ;
    else cout<<"Map is not empty"<<endl ;
    return 0;

}

