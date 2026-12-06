class Solution {
public:
    bool dfs(vector<int>& vis , vector<vector<int>>& graph, int i , int color){
        if(vis[i] != -1 ) return vis[i] == color;
        if(vis[i] == -1) vis[i] = color;
        
        for(auto j : graph[i]) {
            if(!(dfs(vis , graph , j , !color))) return false;
        }
        return 1;
    }

    bool isBipartite(vector<vector<int>>& graph) {
        vector<int> vis(graph.size() , -1);
        for(int i = 0;i < graph.size(); i++){
            if(vis[i] == -1){
                if(!(dfs(vis , graph , i , 0))) return false;
            }
        }
        return 1;
    }
};