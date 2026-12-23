#include<iostream>
#include<vector>
#include<algorithm>
using namespace std ;
int main()
{ vector<int>v ;
    int n,value ;
    cin>>n ;
    for(int i=0; i<n; i++)
    {
        cin>>value ;
        v.push_back(value); // 1 2 4 3 5
    }

    int s=0;
    int en = n-1 ;
    while(s<=en)
    {
        swap(v[s],v[en]);
        s++ ;
        en-- ;
    }
    for(auto x : v)
    {
        cout<<x<<" " ;
    }
    return 0;
}
