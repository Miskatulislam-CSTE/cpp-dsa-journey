#include<iostream>
#include<string>
using namespace std ;
int main()
{
    string str,copy_str ;
    getline(cin,str);
    int vowel=0 ;
    for(char ch:str)
    {
        if(!(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U'))
           {
             copy_str +=ch ;
           }
           else
            {
                vowel++ ;
            }
    }
    cout<<copy_str<<endl ;
    cout<<vowel<<endl ;
    return 0;
}
