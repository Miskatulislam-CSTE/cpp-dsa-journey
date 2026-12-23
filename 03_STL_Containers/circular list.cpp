#include<iostream>
#include<list>
using namespace std ;
int main()
{
    list<int>l;
    int n,k;
    cin>>n ;
    for(int i=1; i<=n; i++)
    {
        l.push_back(i);
    }
    cin>>k ;
    auto it=l.begin();
    while(l.size()>1)
    {
        for(int i=1; i<k; i++)
        {
            it++;
            if(it==l.end())
            {
                it=l.begin();
            }
        }
        it=l.erase(it);
        if(it==l.end())
        {
            it=l.begin();
        }
    }
    cout<<l.front()<<endl ;
}
