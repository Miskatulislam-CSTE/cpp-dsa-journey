#include<iostream>
#include<vector>
using namespace std;
/*                   // Fibonacci series using optimized tabulation
int fibo(int n)     // space complexity : O(1)
{
    if(n<=1) return n;
    int first=0;
    int second =1;
    for(int i=2; i<=n; i++)
    {
        int curr = first+second ;
        first = second ;
        second = curr ;
    }
    return second ;
}*/
/*
int fibo(int n)        // Normal tabulation
{
    vector<int>dp(n+1);
    dp[0]=0 ;
    dp[1]=1 ;
    for(int i=2; i<=n; i++)
    {
        dp[i]=dp[i-1]+dp[i-2];
    }
    return dp[n] ;

}*/
int fibo(int n, vector<int>&dp)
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
    int n;
    cin>>n;
    vector<int>dp(n+1,-1);
    for(int i=0; i<=n; i++)
    {
        cout<<fibo(i,dp)<<" ";
    }
    cout<<endl;
    return 0;
}
