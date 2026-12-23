#include<iostream>
using namespace std ;
int main()
{
    int t ;
    cin>>t ;
    while(t--)
    {
        int n,x ;
        cin>>n>>x ;
        int l=1,r=n,ans=0 ;
        while(l<=r)
        {
            ans++ ;
            int mid=l+(r-l)/2 ;
            if(mid==x)
            {
                break ;
            }
            else if(x<mid)
            {
                r=mid-1;
            }
            else{
                l=mid+1 ;
            }
        }
        cout<<ans<<endl ;
    }
}
