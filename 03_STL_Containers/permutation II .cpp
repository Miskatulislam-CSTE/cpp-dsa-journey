#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
    /*vector<int>nums={1,2,3,4,5,6,7};
    vector<int>v1 ;
    vector<int>v2 ;
    reverse(nums.begin(),nums.end()); // 7 6 5 4 3 2 1
    int k=3 ;
    for(int i=0; i<nums.size(); i++)
    {
        if(i<k)
        {
          v2.push_back(nums[i]);
        }
        else{
            v1.push_back(nums[i]);
        }
    }
    reverse(v2.begin(),v2.end());
    reverse(v1.begin(),v1.end());
    nums.clear();
    //vector<int>v3 ;
    int len = v2.size()+v1.size() ;
    for(int i=0; i<len; i++)
    {
        if(i<v2.size())
        {
            nums.push_back(v2[i]);
        }
        else{
            nums.push_back(v1[i-v2.size()]);
        }
    }
    for(auto x : nums)
    {
        cout<<x<<" " ;
    }*/
    vector<int> v = {-2147483648,0,2147483647};
    reverse(v.begin(),v.end());
    for(auto x:v)
    {
        cout<<x<<" " ;
    }
}
