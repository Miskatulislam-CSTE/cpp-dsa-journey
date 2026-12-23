#include<iostream>
#include<vector>
#include<algorithm>
using namespace std ;
int main()
{
    vector<int>v ;
    int n,value ;
    cin>>n ;
    for(int i=0; i<n; i++)
    {
        cin>>value ;
        v.push_back(value);
    }
    int max_value = *max_element(v.begin(),v.end());
    int min_value = *min_element(v.begin(),v.end());
    cout<<"Maximum value: "<<max_value<<endl ;
    cout<<"Minimum value: " <<min_value<<endl ;
    return 0;
}
