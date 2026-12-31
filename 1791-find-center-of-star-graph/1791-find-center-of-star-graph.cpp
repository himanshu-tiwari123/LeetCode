class Solution {
    // using pb = push_back();
    // #define push_back() pb;

public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, vector<int>> adj;

        for (auto& it : edges) {
            int u = it[0], v = it[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        for (auto& it : adj) {
            auto u = it.first;
            auto& v = it.second;
            if (v.size() > 1)
                return u;
        }

        return 0;
    }
};