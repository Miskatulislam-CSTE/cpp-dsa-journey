#include<iostream>
#include<vector>
#include<algorithm>
using namespace std ;
int main()
{
    vector<vector<int>>matrix={{1,2,5,3},{4,6,5,6},{2,7,8,9}};
    int row = matrix.size();
    int col = matrix[0].size();
    cout<<row<<endl<<col ;
}
