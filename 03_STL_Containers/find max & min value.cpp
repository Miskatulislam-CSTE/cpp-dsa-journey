#include<iostream>
#include<algorithm>
#include<vector>
using namespace std ;
int main()
{
    vector<int>v;
    int n;
    cin>>n ;
    for(int i=0 ;i<n; i++)
    {
        int num;
        cin>>num ;
        v.push_back(num);
    }
    int max_val = *min_element(v.begin(),v.end());
    cout<<max_val<<endl ;
}
