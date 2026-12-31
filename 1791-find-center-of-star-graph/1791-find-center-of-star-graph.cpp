// #define  pb push_back
class Solution {
#define pb push_back
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, vector<int>> adj;

        for (auto& it : edges) {
            int u = it[0], v = it[1];
            adj[u].pb(v);
            adj[v].pb(u);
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