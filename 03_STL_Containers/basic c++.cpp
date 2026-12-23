#include<iostream>
#include<algorithm>
using namespace std ;
int main()
{
    int arr[]={1,2,2,3,5,7,9};
    int n=7 ;
    int *p = lower_bound(arr,arr+n,3) ;
    cout<<p-arr<<endl ;

}
