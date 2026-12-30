class Solution {
public:
    int dp[100005][3];

    int fn(int i, int f, string &s) {
        if (i == s.length()) {
            return f == 0;
        }

        if (dp[i][f] != -1)
            return dp[i][f];

        int x = 0;

        if (f > 0) {
            if (f == 2 && s[i] > '6')
                return dp[i][f] = 0;

            return dp[i][f] = fn(i + 1, 0, s);
        }

        if (s[i] == '1')
            x = fn(i + 1, 1, s);

        if (s[i] == '2')
            x = fn(i + 1, 2, s);

        int y = 0;

        if (s[i] != '0')
            y = fn(i + 1, 0, s);

        return dp[i][f] = x + y;
    }

    int numDecodings(string s) {
        memset(dp, -1, sizeof(dp));

        if (s[0] == '0')
            return 0;

        return fn(0, 0, s);
    }
};