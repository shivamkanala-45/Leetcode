class Solution {
public:
    long long maxProduct(vector<int>& a) {
        priority_queue<pair<int, int>, vector<pair<int, int>>,
                       greater<pair<int, int>>>
            pq;

        for (int x : a) {
            pq.push({abs(x), x});
            if (pq.size() > 3)
                pq.pop();
        }

        vector<int> ans;
        while (!pq.empty()) {
            ans.push_back(pq.top().second);
            pq.pop();
        }
       return llabs(100000LL * ans[2] * ans[1]);
    }
};