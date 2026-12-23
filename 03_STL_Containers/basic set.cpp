#include<iostream>
#include<set>
using namespace std;
int main()
{
    set<int>s ;
    s.insert(10) ;
    s.insert(20);
    s.insert(100);
    s.insert(10);
    s.insert(5);
    s.insert(25);
    for(auto x : s)
    {
        cout<<x<<" ";
    }
    /*auto it=s.lower_bound(20);
    int index= it-s.begin();
    cout<<index<<endl ;*/

}
