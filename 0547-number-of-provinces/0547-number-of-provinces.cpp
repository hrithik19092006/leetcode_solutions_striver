class Solution {
    void dfs(int i , vector<vector<int>>& adj , vector<int> & vis){
        vis[i] = 1;
        for(auto it : adj[i]){
            if(!vis[it]){
                vis[it] = 1;
                dfs(it , adj , vis);
            }
        }
    }
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<vector<int>> adj(n);
        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < n ; j++){
                if(isConnected[i][j] == 1 && i!= j){
                    adj[i].push_back(j);
                }
            }
        }
        vector<int> vis(n , 0);
        int count =0 ;
        for(int i = 0 ; i < n ; i++){
            if(!vis[i]){
                dfs(i , adj , vis);
                count ++;
            }
        }
        return count;
    }
};