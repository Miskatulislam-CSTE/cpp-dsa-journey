#include<iostream>
#include<map>
using namespace std ;
int main()
{
    map<int,int>m ;
    int n;
    cin>>n;
    cout<<"Enter any key and value: " ;
    for(int i=0; i<n; i++)
    {
        int num1,num2 ;
        cin>>num1>>num2 ;
        m.insert(make_pair(num1,num2));
    }
    cout<<"Display all pairs: ";
    for(auto it : m)
    {
        cout<<it.first<<"->"<<it.second<<endl ;
    }
    int value ;
    cout<<"enter any value which search:" ;
    cin>>value ;
    auto it =m.find(value);
    if(it != m.end())
    {
        cout<<value<<" is found"<<endl ;
    }
    else cout<<value<<" is not found in the map"
    int number;
    cout<<"Enter any number(key) which deleted: " ;
    cin>>number ;
    if(m.find(number)!=m.end())
    {
        m.erase(number);
    }
    int target ;
    cout<<"enter any value which counting: ";
    cin>>target ;
    int n1=m.count(target);
    cout<<n1<<endl ;
    cout<<m.size()<<endl ;
    m.clear();
    cout<<"After clear the size is : "<<m.size()<<endl ;
    if(m.empty()) cout<<"Empty"<<endl ;
    else cout<<"Not empty"<<endl ;
}
