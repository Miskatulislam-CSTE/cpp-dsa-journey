string str ;
vector<int>v ;
for(int i=0; i<m; i++)
{
    int pos=s.find(t[i]);
    while(pos != string::npos)
    {
        v.push_back(pos);
        pos = s.find(t[i],pos+1)
    }
    for(int j=0; j<v.size(); j++)
    {
        if(v[j]+m <= n)
        {
            str = s.substr(v[j],m-1);
            sort(str.begin(),str.end());

        }
    }
}
}
