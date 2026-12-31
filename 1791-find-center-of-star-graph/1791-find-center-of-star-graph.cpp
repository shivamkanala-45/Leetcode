class Solution {
public:
    int findCenter(vector<vector<int>>& v) {
        int a=v[0][0]==v[1][0] || v[0][0]==v[1][1];
        int c=v[0][1]==v[1][0] || v[0][1]==v[1][1];
        if(a) return v[0][0];
        return v[0][1];
    }
};