class Solution {
public:
    int jump(vector<int>& v) {
        int n=v.size();
        vector<int>dp(n,20000);
        dp[0]=0;
        for(int i=1;i<n;i++)
        {
            for(int j=0;j<i;j++)
            {
                if(v[j]>=i-j)
                dp[i]=min(dp[i],dp[j]+1);
            }
        }
        return dp[n-1];
    }
};