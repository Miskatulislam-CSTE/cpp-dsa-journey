#include<iostream>
#include<vector>
#include<algorithm>
using namespace std ;
int main()
{
    vector<vector<int>>matrix={{1,3,5,7},{10,11,16,20},{23,30,34,60}};
    int t=13 ;
    bool found=binary_search(matrix[0].begin(),matrix[m-1].end(),t);
    if(found) cout<<"ha"<<endl ;
    else cout<<"NO"<<endl ;
}
