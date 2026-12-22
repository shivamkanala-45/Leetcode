class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>v(26,0);
        for(auto x:s)
        v[x-'a']++;
        sort(v.begin(),v.end());
        int i=0;
        int ans=0;
        while(i<26-k) ans+=v[i++];
        return ans;
    }
};