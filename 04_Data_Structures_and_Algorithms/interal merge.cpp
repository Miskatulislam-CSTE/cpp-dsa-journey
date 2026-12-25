//overleap intervals merge
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
    int n;
    cin>>n ;
    vector<vector<int>>v ;
    for(int i=0; i<n; i++)
    {
        int starting,ending ;
        cin>>starting>>ending ;
        v.push_back({starting,ending});
    }
    sort(v.begin(),v.end());   //O(NlogN)
    vector<vector<int>>ans ;  //Extra space : O(N)
    for(int i=0; i<n; i++)   // O(N)
    {
        if(ans.empty() || ans.back()[1]<v[i][0])
        {
            ans.push_back(v[i]);
        }
        else
        {
            ans.back()[1]=max(ans.back()[1],v[i][1]);
        }
    }
    cout<<"Merging intervals : "<<endl ;
    for(int i=0; i<ans.size(); i++)
    {
        for(int j=0; j<ans[0].size(); j++)
        {
            cout<<ans[i][j]<<" " ;
        }
        cout<<endl ;
    }
    return 0;
}
