#include<iostream>
#include<set>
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
    int target;
    cin>>target;
    auto it = s.lower_bound(target);
    if (it != s.end() && *it == target)
    {
        cout << "Predecessor: " << *it << endl;
    }
    else if(it!=s.end())
    {
        --it ;
        cout<<*it<<endl ;
    }
    else if(it ==s.end())
    {
        auto last_it = s.rbegin();
        cout<<*last_it<<endl ;
    }
    else{
        cout<<"No predecessor found!"<<endl ;
    }
}
