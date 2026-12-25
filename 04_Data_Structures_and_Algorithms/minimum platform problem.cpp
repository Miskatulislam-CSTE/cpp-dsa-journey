#include<iostream>
#include<vector>
#include<algorithm>
using namespace std ;
int main()
{
    int n ;
    cin>>n ;
    vector<int>arr ;
    vector<int>dep ;
    for(int i=0; i<n; i++)
    {
        int arrival,dept ;
        cin>>arrival>>dept ;
        arr.push_back(arrival);
        dep.push_back(dept);
    }
    sort(arr.begin(),arr.end());
    sort(dep.begin(),dep.end());
    int max_platform=0,j=0,i=0;
    int cnt=0 ;
    while(i<n && j<n)
    {
        if(arr[i]<=dep[j])
        {
            cnt++;
            i++ ;
        }
        else
        {
            cnt-- ;
            j++ ;
        }
        max_platform = max(max_platform,cnt);
    }
    cout<<max_platform<<endl ;
    return 0;
}
