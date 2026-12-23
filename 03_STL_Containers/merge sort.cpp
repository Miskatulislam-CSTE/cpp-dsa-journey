#include<iostream>
#include<vector>
using namespace std;
void merge_sort(vector<int>&v,int start,int mid,int ending)
{
    vector<int>temp ;
    int i=start ;
    int j=mid+1 ;
    while(i<=mid && j<=ending)
    {
        if(v[i]<=v[j])
        {
            temp.push_back(v[i]);
            i++ ;
        }
        else
        {
            temp.push_back(v[j]);
            j++;
        }
    }
    while(i<=mid)
    {
        temp.push_back(v[i]);
        i++ ;
    }
    while(j<=ending)
    {
        temp.push_back(v[j]);
        j++ ;
    }
    for(int i=0; i<temp.size(); i++)
    {
        v[start+i]=temp[i];
    }
}
void divid(vector<int>&v,int start,int ending)
{
    if(start<ending)
    {
        int mid = start+(ending-start)/2;
        divid(v,start,mid);
        divid(v,mid+1,ending);
        merge_sort(v,start,mid,ending);
    }
}
int main()
{
    vector<int>v= {2,6,1,-4,12};
    divid(v,0,v.size()-1);
    for(auto it:v)
    {
        cout<<it<<" ";
    }
}

