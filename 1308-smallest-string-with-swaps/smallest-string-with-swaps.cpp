class Solution {
private:
    void dfs(int u, vector<vector<int>>& adj, vector<bool>& vis, 
             string& s, vector<int>& indices, vector<char>& chars) {
        vis[u] = true;
        indices.push_back(u);
        chars.push_back(s[u]);

        for (int v : adj[u]) {
            if (!vis[v]) {
                dfs(v, adj, vis, s, indices, chars);
            }
        }
    }

public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        vector<vector<int>> adj(n);

        // 1. Build undirected adjacency list
        for (const auto& p : pairs) {
            adj[p[0]].push_back(p[1]);
            adj[p[1]].push_back(p[0]);
        }

        vector<bool> vis(n, false);

        // 2. Process each connected component independently
        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                vector<int> indices;
                vector<char> chars;

                dfs(i, adj, vis, s, indices, chars);

                // 3. Sort indices ascending and characters alphabetically
                sort(indices.begin(), indices.end());
                sort(chars.begin(), chars.end());

                // 4. Reassign smallest characters to earliest positions
                for (int k = 0; k < indices.size(); k++) {
                    s[indices[k]] = chars[k];
                }
            }
        }

        return s;
    }
};