class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        int N = 1 << n;

        vector<int> pre(n, 0);

        for (auto e : edges) {
            pre[e[1]] |= (1 << e[0]);
        }

        vector<int> dp(N, INT_MIN);
        dp[0] = 0;

        for (int mask = 0; mask < N; mask++) {
            if (dp[mask] == INT_MIN)
                continue;

            int pos = __builtin_popcount(mask) + 1;

            for (int i = 0; i < n; i++) {
                if (mask & (1 << i))
                    continue;

                if ((pre[i] & mask) == pre[i]) {
                    int nm = mask | (1 << i);

                    dp[nm] = max(dp[nm],
                        dp[mask] + score[i] * pos);
                }
            }
        }

        return dp[N - 1];
    }
};