#include<iostream>
#include<map>
#include<string>
using namespace std ;
int main()
{
    int n;
    cout<<"enter how many score: ";
    cin>>n ;
    map<int,string>m ;
    for(int i=0; i<n; i++)
    {
        int score ;
        string name ;
        cin>>score;
        getchar();
        getline(cin,name) ;
        m.insert(make_pair(score,name));
    }
    int search_score;
    cin>>search_score ;
    auto it1=m.lower_bound(search_score);
    if(it1 != m.end())
    {
        cout<<it1->first<<"->"<<it1->second<<endl ;
    }
    else cout<<"Score is not found"<<endl;
    auto it2=m.upper_bound(search_score) ;
    if(it2 != m.end())
    {
        cout<<it2->first<<"->"<<it2->second<<endl ;
    }
    else cout<<"Not found"<<endl ;
    return 0;
}
