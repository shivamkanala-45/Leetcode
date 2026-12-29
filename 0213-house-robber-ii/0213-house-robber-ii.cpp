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

    int rob(vector<int>& v) {
        int n = v.size();

        if (n == 1) return v[0];

        return max(solve(v, 0, n - 2),
                   solve(v, 1, n - 1));
    }
};