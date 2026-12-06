class Solution {
public:
    vector<int> findEulerianPath(vector<vector<int>>& edges) {
        // 1. Build adjacency list and track degrees
        unordered_map<int, vector<int>> graph;
        unordered_map<int, int> inDeg, outDeg;
        
        for (const auto& edge : edges) {
            int u = edge[0], v = edge[1];
            graph[u].push_back(v);
            outDeg[u]++;
            inDeg[v]++;
        }
        
        // 2. Find the starting node
        int startNode = edges[0][0];
        for (const auto& [node, out] : outDeg) {
            if (out - inDeg[node] == 1) {
                startNode = node;
                break;
            }
        }
        
        // 3. Post-order DFS traversal
        vector<int> path;
        auto dfs = [&](auto& self, int u) -> void {
            while (!graph[u].empty()) {
                int v = graph[u].back();
                graph[u].pop_back(); // Remove used edge
                self(self, v);
            }
            path.push_back(u); // Record node when stuck
        };
        
        dfs(dfs, startNode);
        
        // 4. Reverse to get the correct order
        reverse(path.begin(), path.end());
        return path;
    }
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        vector<int> path = findEulerianPath(pairs);
        vector<vector<int>> ans;
        for(int i = 1; i < path.size(); i++){
            ans.push_back({path[i - 1], path[i]});
        }
        return ans;
    }
};