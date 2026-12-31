class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size() + 1;
        vector<int> indeg(n + 1);
        for(auto edge: edges){
            int u = edge[0], v = edge[1];
            indeg[u]++;
            indeg[v]++;
        }
        for(int i = 1; i <= n; i++){
            if(indeg[i] == n - 1)
                return i;
        }
        return -1;
    }
};