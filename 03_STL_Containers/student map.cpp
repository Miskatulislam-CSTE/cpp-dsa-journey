#include<iostream>
#include<map>
using namespace std ;
int main()
{
    int n;
    cout<<"enter how many student information: ";
    cin>>n ;
    map<int,float>m ;
    for(int i=0; i<n; i++)
    {
        int roll ;
        float mark ;
        cin>>roll>>mark ;
        m.insert(make_pair(roll,mark));
    }
    int search_roll ;
    cout<<"Enter any searching roll:" ;
    cin>>search_roll ;
    auto it=m.find(search_roll);
    if(it!=m.end())
    {
        cout<<"your mark is : "<<it->second<<endl ;
    }
    else cout<<"your roll is not found"<<endl ;
    int wrong_roll;
    cout<<"Enter which wrong roll:";
    cin>>wrong_roll ;
    if(m.find(wrong_roll)!=m.end())
    {
        m.erase(wrong_roll);
    }
    else cout<<"wrong roll is not found"<<endl ;
    if(m.empty()) cout<<"Map is empty"<<endl ;
    else
    {
        cout<<"Number of students: "<<m.size()<<endl ;
        for(auto it : m)
        {
            cout<<it.first<<"->"<<it.second<<endl ;
        }
    }
    return 0;
}
