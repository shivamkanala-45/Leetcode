class Solution {
public:
    string kthDistinct(vector<string>& v, int k) {
        unordered_map<string,int>mp;
        for(auto x:v)
        mp[x]++;
        for(auto x:v)
        {
            if(mp[x]==1)
            k--;
            if(k==0)
            return x;
        }
        return "";
    }
};