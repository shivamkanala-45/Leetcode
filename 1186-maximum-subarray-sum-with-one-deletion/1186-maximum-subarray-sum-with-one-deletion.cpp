class Solution {
public:
    int maximumSum(vector<int>& v) {
        int a = v[0], b = 0;
        int ans = v[0];

        for (int i = 1; i < v.size(); i++) {
            b = max(a, b + v[i]);
            a = max(v[i], a + v[i]);

            ans = max(ans, max(a, b));
        }

        return ans;
    }
};