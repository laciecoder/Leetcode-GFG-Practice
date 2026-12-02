class Solution {
public:
    void dfs(int nodeIdx, string& s, vector<int> adj[], vector<int>& visited, vector<char>& nodes, vector<int>& indexes){
        indexes.push_back(nodeIdx);
        nodes.push_back(s[nodeIdx]);
        visited[nodeIdx] = true;
        for(int nextIdx: adj[nodeIdx]){
            if(!visited[nextIdx]){
                dfs(nextIdx, s, adj, visited, nodes, indexes);
            }
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        vector<int> visited(n);
        vector<int> adj[n];
        for(auto pair: pairs){
            int u = pair[0], v = pair[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        string ans = s;
        for(int i = 0; i < n; i++){
            if(!visited[i]){
                vector<char> nodes;
                vector<int> indexes;
                dfs(i, s, adj, visited, nodes, indexes);
                sort(nodes.begin(), nodes.end());
                sort(indexes.begin(), indexes.end());

                for(int j = 0; j < nodes.size(); j++){
                    ans[indexes[j]] = nodes[j];
                }

            }
        }
        return ans;
    }
};