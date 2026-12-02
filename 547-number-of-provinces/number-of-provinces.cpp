class Solution {
public:
    void dfs(int node , vector<int>& visited , vector<vector<int>>& adj){
        visited[node] = 1;

        for(auto it : adj[node]){
            if(!visited[it]){
                dfs(it , visited , adj);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();

        vector<int> visited(n+1 , 0);
        int cnt = 0;

        //Change adjacency matrix to list;
        vector<vector<int>> adj(n+1);

        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < n ; j++){
                if(isConnected[i][j] == 1 && i != j){
                    adj[i+1].push_back(j+1);
                    adj[j+1].push_back(i+1);
                }
            }
        }

        for(int i = 1 ; i <= n ; i++){
            if(visited[i] == 0){
                cnt++;
                dfs(i , visited ,adj);
            }
        }

        return cnt;
    }
};