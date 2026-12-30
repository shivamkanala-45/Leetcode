class Solution {
public:
    bool canJump(vector<int>& v) {
        int n=v.size();
        if(n==1) return 1;
        if(n==2) return v[0]!=0;
        int c=1;
        for(int i=n-2;i>=0;i--)
        {
            if(v[i]<c)
            c++;
            else
            c=1;
        }
        if(c==1) return 1;
        return 0;
    }
};