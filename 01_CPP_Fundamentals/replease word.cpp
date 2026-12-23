#include<iostream>
#include<string>
using namespace std ;
int main()
{
    string str,wrong_word,correct_word ;
    getline(cin,str);
    getline(cin,wrong_word);
    getline(cin,correct_word);
    int len=wrong_word.length() ;
    int pos=str.find(wrong_word);
    if(pos != str.npos)
    {
        str.replace(pos,len,correct_word);
        cout<<str<<endl ;
    }
    else{
        cout<<"sub string is not found"<<endl ;
    }
}
