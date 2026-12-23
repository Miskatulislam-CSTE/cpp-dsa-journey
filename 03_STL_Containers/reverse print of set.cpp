#include<iostream>
#include<set>
#include<iterator>
using namespace std ;
int main()
{
    set<int>s ;
    int n ;
    cin>>n ;
    for(int i=0; i<n; i++)
    {
        int value;
        cin>>value ;
        s.insert(value);
    }
    for(auto it =s.rbegin(); it!=s.rend(); it++)
    {
        cout<<*it<< " " ;
    }
    cout<<endl ;
    // lower bound and upper bound operations
    auto it1 = s.lower_bound(25);

    if(it1 !=s.end()) cout<<*it1<<endl ;
    else cout<<"lower bound not found"<<endl ;

    auto it2 = s.upper_bound(30);
    if(it2 !=s.end()) cout<<*it2<<endl ;
    else cout<<"upper bound not found"<<endl ;
    // maximum and minimum value
    cout<<*s.begin()<<" "<<*s.rbegin()<<endl ;
}
