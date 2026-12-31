class Solution {
public:
    vector<int>dp;
    int fn(int i,vector<int>&v,int n)
    {
        if(i==n) return dp[i]=1;
        if(dp[i]!=2) return dp[i];
        bool a=0,b=0,c=0;
        if(i+1 < n && v[i]==v[i+1])
        a=fn(i+2,v,n);
        if(i+2 < n && v[i] == v[i+1] && v[i+1] == v[i+2])
        b=fn(i+3,v,n);
        if(i+2 < n && v[i] == v[i+1]-1 && v[i+1] == v[i+2]-1)
        c=fn(i+3,v,n);
        return dp[i]=a||b||c;
    }
    bool validPartition(vector<int>& v) {
        int n=v.size();
        dp.resize(n+1, 2);
        return fn(0,v,n);
    }
};