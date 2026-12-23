#include<iostream>
#include<vector>
using namespace std ;
int building(vector<vector<char>>&matrix,int row,int col)
{
   if((row<0 || row>=matrix.size())||(col<0 || col>=matrix[0].size()))
   {
       return 0 ;
   }
   if(matrix[row][col]=='#')
   {
       return 0 ;
   }
   matrix[row][col]='#' ;

   building(matrix,row-1,col);
   building(matrix,row+1,col);
   building(matrix,row,col-1);
   building(matrix,row,col+1);

   return 1 ;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m ;
    cin>>n>>m ;
    vector<vector<char>>v ;
    for(int i=0; i<n; i++)
    {
        vector<char>row ;
        for(int j=0; j<m; j++)
        {
            char ch ;
            cin>>ch ;
            row.push_back(ch);
        }
        v.push_back(row);
    }
    int room = 0 ;
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<m; j++)
        {
            if(v[i][j]=='.')
            {
                building(v,i,j);
                room++ ;
            }
        }
    }
    cout<<room<<endl ;
}

