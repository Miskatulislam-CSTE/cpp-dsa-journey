//Gas station travel
#include<iostream>
#include<vector>
using namespace std ;
int main()
{
    int n ;
    cin>>n ;
    vector<int>gas ;
    vector<int>cost ;
    for(int i=0; i<n; i++)
    {
        int collect_gas ,running_cost ;
        cin>>collect_gas>>running_cost ;
        gas.push_back(collect_gas);
        cost.push_back(running_cost);
    }
    int total=0;
    int curr=0 ;
    int start=0;
    for(int i=0; i<n; i++)
    {
        int diff=gas[i]-cost[i];
        total += diff ;
        curr += diff ;
        if(curr<0)
        {
            start = i+1 ;
            curr =0;
        }
    }
    if(total<0)
    {
        cout<<"Full Travel not possible "<<endl;
    }
    else
    {
        cout<<"Starting station : "<<start<<endl ;
    }
    return 0;
}
