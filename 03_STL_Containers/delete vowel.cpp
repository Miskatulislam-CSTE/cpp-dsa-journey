#include<iostream>
#include<string>
using namespace std ;
int main()
{
    string str ;
    getline(cin,str);
    int vowel=0 ;
    for(int i=0; i<str.size(); i++)
    {
        char ch =str[i];
        if((ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')||(ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U'))
        {
            str.erase(i,1);
            i--;
            vowel++ ;
        }
    }
    cout<<str<<endl ;
    cout<<vowel<<endl ;
    return 0;
}
