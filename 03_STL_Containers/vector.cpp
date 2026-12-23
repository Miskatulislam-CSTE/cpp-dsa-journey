#include<iostream>
#include<vector>
#include<sstream>
#include<algorithm>
using namespace std ;
int main()
{
   string str ;
   getline(cin,str);
   stringstream ss(str);
   string word ;
   string result ;
   while(ss>>word)
   {
       reverse(word.begin(),word.end());
       result +=word+" " ;
   }
   if(!result.empty())
   {
       result.pop_back();
   }
   cout<<str<<endl ;
   cout<<result<<endl ;

}
