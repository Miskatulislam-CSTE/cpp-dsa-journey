#include<iostream>
#include<string>
#include<algorithm>
#include<array>
#include<vector>
#include<set>
using namespace std ;
int main()
{
    vector<int>v={1,2,4,2,0,7,1,4,6,3};
    set<int>s(v.begin(),v.end());
    for(auto x : s)
    {
        cout<<x<<" ";
    }
    cout<<endl;

    /*int n=10 ;
   char arr[n]={'c','M','z','e','q','H','B','i','K','l'};
   sort(arr,arr+n);
   for(int i=0; i<n; i++)
   {
       cout<<arr[i]<<" ";
   }
    /*string str ;
    getline(cin,str);
    cout<<str.size()<<endl ;
    string sub_str=str.substr(0,5);
    cout<<sub_str<<endl ;
    string str2 ;
    getline(cin,str2);
    if(str.find(str2)!=string::npos) cout<<"found"<<endl ;
    else cout<<"Not found"<<endl ;
    string rep;
    cin>>rep ;
    str.replace(5,5,rep);
    string str3;
    getline(cin,str3);
    if(str2.compare(str3)==0) cout<<"equal"<<endl ;
    else cout<<"Not equal"<<endl ;
    if(str.empty()) cout<<"Empty"<<endl ;
    else cout<<"not empty"<<endl ;
    str2.clear();
    str3.append("miskatul");
    cin.ignore();
    int index ;
    cin>>index ;
    string s ;
    cin>>s;
    str3.insert(index,s);  //sort(arr,arr+n,greater<int>())
    cout<<str3<<endl;
    str2.erase(2,3);*/
    //reverse(str.begin(),str.end());
    //cout<<str<<endl ;
}
