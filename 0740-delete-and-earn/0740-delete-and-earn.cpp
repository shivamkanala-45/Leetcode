class Solution {
public:
    int solve(vector<int>& v, int l, int r) {
        int a = 0, b = 0;
        for (int i = l; i <= r; i++) {
            int t = max(b, v[i] + a);
            a = b;
            b = t;
        }

        return b;
    }
    int deleteAndEarn(vector<int>& vv) {
        vector<int> v(10001, 0);
        int mx = 0;
        for (auto x : vv) {
            v[x] += x;
            mx = max(mx, x);
        }
        int ans = 0;
        for (int i = 1; i <= mx; i++) {
            if (v[i]) {
                int j=i;
                while (i<=mx && v[i]) i++;
                ans+=solve(v,j,--i);
            }
        }
        return ans;
    }
};