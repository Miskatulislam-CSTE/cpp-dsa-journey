// Job sequencing problem of Greedy algorithm
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std ;
struct Job
{
    char id ;
    int deadline ;
    int profit ;
} ;
int main()
{
    int n ;
    cin>>n ;
    vector<Job>v ;
    for(int i=0; i<n; i++)
    {
        Job temp ;
        cin>>temp.id>>temp.deadline>>temp.profit ;
        v.push_back(temp);
    }
    sort(v.begin(),v.end(),[](Job a, Job b)
         {
             return a.profit > b.profit ;
         });
    int max_deadline=0 ;
    for(auto x : v)
    {
        max_deadline=max(max_deadline,x.deadline);
    }
    vector<char>slot(max_deadline+1,'#');
    int total_profit=0 ;
    for(auto x : v)
    {
        for(int i=x.deadline; i>=1; i--)
        {
            if(slot[i]=='#')
            {
                slot[i]=x.id ;
                total_profit += x.profit ;
                break ;
            }
        }
    }
    cout<<"Selected jobs : " ;
    for(int i=1; i<=max_deadline; i++)
    {
        if(slot[i] != '#')
        {
            cout<<slot[i]<<" " ;
        }
    }
    cout<<endl ;
    cout<<"Total profit : "<<total_profit<<endl ;
    return 0 ;
}
