class Solution {
public:
    bool helper(int node, vector<bool>& visited, vector<vector<int>>& adj) {
        visited[node] = true;

        stack<int> st;
        st.push(node);
        vector<int> ans;
        ans.push_back(node);
        while (st.size()) {
            int t = st.top();
            st.pop();

            for (int x = 0; x < adj[t].size(); x++) {
                if (adj[t][x] == 1 && !visited[x]) {
                    visited[x] = true;
                    st.push(x);
                    ans.push_back(x);
                }
            }
        }

        for (int i = 0; i < ans.size(); i++) {
            for (int j = i + 1; j < ans.size(); j++) {
                if (adj[ans[i]][ans[j]] == 0)
                    return false;
            }
        }
        return true;
    }
    int countCompleteComponents(int n, vector<vector<int>>& edges) {
        int ans = 0;
        vector<vector<int>> adj(n, vector<int>(n, 0));

        for (auto& edge : edges) {
            adj[edge[0]][edge[1]] = 1;
            adj[edge[1]][edge[0]] = 1;
        }
        vector<bool> visited(n, false);
        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                if (helper(i, visited, adj))
                    ans++;
            }
        }

        return ans;
    }
};