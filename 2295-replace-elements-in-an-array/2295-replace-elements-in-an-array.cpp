class Solution {
public:
    vector<int> arrayChange(vector<int>& v, vector<vector<int>>& o) {
        int n = v.size();
        int m = o.size();
        unordered_map<int, int> mp;
        for (int i=m-1;i>=0;i--) {
            if(mp.find(o[i][1]) != mp.end())
            mp[o[i][0]] = mp[o[i][1]];
            else
            mp[o[i][0]] = o[i][1];
        }
        for (auto& x : v) {
            if (mp.find(x) != mp.end())
                x = mp[x];
        }
        return v;
    }
};