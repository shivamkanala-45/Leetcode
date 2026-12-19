class Solution {
public:
    bool isPrefixString(string s, vector<string>& v) {
        int j=0;
        for(auto x:v)
        {
            int i=0;
            while(i<x.size())
            {
                if(s[j]!=x[i]) return false;
                j++;
                i++;
                if(i!=x.length() && j== s.length()) return false;
            }
            if(j==s.length()) return true;
        }
        if(j==s.length()) return true;
        return false;
    }
};