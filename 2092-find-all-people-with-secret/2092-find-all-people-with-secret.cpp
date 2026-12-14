class Solution {
public:
    vector<int> findAllPeople(int n, vector<vector<int>>& meetings, int firstPerson) {
        vector<pair<int,int>> adj[n];

        for (auto &v : meetings) {
            adj[v[0]].push_back({v[1], v[2]});
            adj[v[1]].push_back({v[0], v[2]});
        }

        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;

        pq.push({0, 0});
        pq.push({0, firstPerson});

        vector<int> vis(n, 0);

        while (!pq.empty()) {
            auto [t, u] = pq.top();
            pq.pop();

            if (vis[u]) continue;
            vis[u] = 1;

            for (auto [v, nt] : adj[u]) {
                if (!vis[v] && nt >= t) {
                    pq.push({nt, v});
                }
            }
        }

        vector<int> ans;
        for (int i = 0; i < n; i++) {
            if (vis[i]) ans.push_back(i);
        }

        return ans;
    }
};