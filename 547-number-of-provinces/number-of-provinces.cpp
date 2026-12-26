class Solution {
public:
    void dfs(int node, vector<vector<int>> &adjl,vector<int>& vis){
        vis[node]=1;
        for(int i=0;i<adjl[node].size();i++){
            int neibour=adjl[node][i];
            if(vis[neibour]==0){
                dfs(neibour,adjl,vis);
            }
        }
        return;
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int v=isConnected.size();
        vector<vector<int>> adjl(v);
        for(int i=0;i<v;i++){
            for(int j=0;j<v;j++){
                if(isConnected[i][j]==1 &&i !=j){
                    adjl[i].push_back(j);
                    adjl[j].push_back(i);
                }
            }
        }
        vector<int> vis(v,0);
        int count=0;
        for(int i=0;i<v;i++){
            if(vis[i]==0){
                dfs(i,adjl,vis);
                count++;
            }
        }
        return count;
    }
};