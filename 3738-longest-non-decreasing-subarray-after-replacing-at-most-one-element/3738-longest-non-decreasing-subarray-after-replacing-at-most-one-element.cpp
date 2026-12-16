class Solution {
public:
    int longestSubarray(vector<int>& v) {
        int n = v.size();
        vector<pair<int, bool>> b;
        int c = 1;
        for (int i = 1; i < n; i++) {
            if (v[i] >= v[i - 1]) {
                c++;
            } else if ((i - 2 >= 0 && v[i - 2] <= v[i]) ||
                       (i + 1 < n && v[i - 1] <= v[i + 1])) {
                b.push_back({c, true});
                c = 1;
            } else {
                b.push_back({c, false});
                c = 1;
            }
        }
        b.push_back({c, false});
        for (auto x : b)
            cout << x.first << " " << x.second << endl;
        int ans = b[0].first;
        for (int i = 1; i < b.size(); i++) {
            if (b[i - 1].second)
                ans = max(ans, b[i - 1].first + b[i].first);
            else
                ans = max(ans, b[i - 1].first + 1);
        }
        if (b.size() > 1)
            ans = max(ans, b[b.size() - 1].first + 1);
        return ans;
    }
};