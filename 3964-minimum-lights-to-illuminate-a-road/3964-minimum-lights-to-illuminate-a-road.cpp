class Solution {
public:
    int minLights(vector<int>& v) {
        int n = v.size();
        vector<bool> vv(n, 0);
        int k = 0;
        for (int i = 0; i < n; i++) {
            k--;
            if (v[i] != 0) {
                k = max(k, v[i]);
                vv[i] = 1;
            } else if (k >= 0)
                vv[i] = 1;
        }
        k = 0;
        for (int i = n - 1; i >= 0; i--) {
            k--;
            if (v[i] != 0) {
                k = max(k, v[i]);
                vv[i] = 1;
            } else if (k >= 0)
                vv[i] = 1;
        }
        int c = 0, ans = 0;
        for (int i = 0; i < n; i++) {
            if (!vv[i])
                c++;
            else {
                ans += (c + 2) / 3;
                c = 0;
            }
        }
        ans += (c + 2) / 3;
        return ans;
    }
};