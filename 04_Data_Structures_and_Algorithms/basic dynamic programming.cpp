// Fibonacci series using dynamic programming
// Memoization Code
#include<iostream>
#include<vector>
using namespace std ;
int fibo(int n,vector<int>&dp)
{
    if(n<=1) return n;
    if(dp[n]!=-1)
    {
        return dp[n];
    }
    return dp[n]=fibo(n-1,dp)+fibo(n-2,dp);
}
int main()
{
    int n ;
    cin>>n ;
    vector<int>dp(n+1,-1);
    for(int i=0; i<n; i++)
    {
        cout<<fibo(i,dp)<<" ";
    }
    cout<<endl ;
    return 0;
}
