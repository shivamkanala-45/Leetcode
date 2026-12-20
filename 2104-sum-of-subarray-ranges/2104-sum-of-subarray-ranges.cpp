class Solution {
public:
    long long subArrayRanges(vector<int>& v) {
        int n=v.size();
        int mx=v[0],mn=v[0];
        long long ans=0;
        for(int i=0;i<n;i++)
        {
            mx=v[i],mn=v[i];
            for(int j=i;j<n;j++)
            {
                mn=min(mn,v[j]);
                mx=max(mx,v[j]);
                ans+=(long long)(mx-mn);
            }
        }
        return ans;
    }
};