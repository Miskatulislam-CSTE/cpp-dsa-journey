#include<iostream>
#include<algorithm>
#include<vector>
using namespace std ;
int main()
{
    vector<int>v ;
    int n ;
    cin>>n ;
    for(int i=0; i<n; i++)
    {
        int num ;
        cin>>num ;
        v.push_back(num);
    }
    sort(v.begin(),v.end());
    int value;
    cin>>value ;
    auto it = lower_bound(v.begin(),v.end(),value);
    int index1 = it-v.begin();
    auto it2 = upper_bound(v.begin(),v.end(),value);
    int index2 = it2 -v.begin();
    for(auto x:v)
    {
        cout<<x<<" " ;
    }
    int coun = index2 - index1 ;
    cout<<endl<<index1<<endl;
    cout<<index2<<endl ;
    cout<<coun<<endl ;
    return 0;
}
