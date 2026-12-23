class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        if(s.empty() || words.empty()) return {} ;
        sort(words.begin(),words.end());
        vector<int>v2 ;
        do
        {
            string temp="" ;
            for(auto x: words)
            {
                temp += x ;
            }
            int pos = s.find(temp);
            while(pos != string::npos)
            {
                v2.push_back(pos);
                pos = s.find(temp,pos+1);
            }
        } while (next_permutation(words.begin(), words.end()));
        sort(v2.begin(),v2.end());
         v2.erase(unique(v2.begin(),v2.end()),v2.end());
        return v2 ;
    }
};
