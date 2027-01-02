class Solution {
public:
    int secondHighest(string s) {
        vector<bool>v(10,0);
        for(auto x:s)
        {
            if(x-'0'<=9)
            v[x-'0']=1;
        }
        int c=0;
        for(int i=9;i>=0;i--)
        {
            if(v[i]) c++;
            if(c==2) return i;
        }
        return -1;
    }
};