class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& b) {
        vector<int>v(101);
        for(auto x:b) v[x]++;
        vector<int>ans;
        for(int i=1;i<=100;i++)
        if(v[i]%2) ans.push_back(i);
        return ans;
    }
};