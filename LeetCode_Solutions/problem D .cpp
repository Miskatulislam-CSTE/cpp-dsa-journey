#include<iostream>
#include<string>
using namespace std ;
int main()
{
    int t ;
    cin>>t ;
    while(t--)
    {
        int n;
        cin>>n;
        getchar();
        string str ;
        getline(cin,str);
        if(n==1) cout<<"YES"<<endl ;
        else
        {
            int check =1 ;
            for(int i=3; i<=n; i+=2)
            {
                int m=i/2;
                for(int j=0; j<=n-i; j++)
                {
                    char c=str[j+m];
                    int coun=0;
                    for(int k=j; k<j+i; k++)
                    {
                        if(str[k]==c) coun++ ;
                    }
                    if(coun<(i/2)+1) check =0;
                    if(check==0)
                    {
                        cout<<"NO"<<endl ;
                        break ;
                    }
                }
                if(check==0)
                {
                    break ;
                }
            }
            if(check==1)
            {
                cout<<"YES"<<endl ;
            }
        }
    }
    return 0;
}
