#include<iostream>
#include<vector>
using namespace std ;
int partision(vector<int>&v, int left,int right)
{
    int pivot=v[left];
    int i=left ;
    int j=right ;
    while(i<j)
    {
        while(v[i]<=pivot && i<right)
        {
            i++ ;
        }
        while(v[j]>pivot)
        {
            j-- ;
        }
        if(i<j)
        {
            swap(v[i],v[j]);
        }
    }
    swap(v[j],v[left]);
    return j;
}
void quicksort(vector<int>&v,int left,int right)
{
    if(left<right)
    {
      int j = partision(v,left,right);
      quicksort(v,left,j-1);
      quicksort(v,j+1,right) ;
    }

}
int main()
{
    vector<int>v={2,3,0,11,5,30,15,1};
    quicksort(v,0,v.size()-1);
    for(auto it : v)
    {
        cout<<it<<" ";
    }
}
