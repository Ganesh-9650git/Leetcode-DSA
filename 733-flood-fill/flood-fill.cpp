class Solution {
public:
int x[4]={-1,0,1,0};
int y[4]={0,1,0,-1};
void dfs(vector<vector<int>>& image, int row, int col, int incol,vector<vector<int>>& ans,int color){
    int n=image.size();
    int m=image[0].size();
    ans[row][col]=color;
      for(int i=0;i<4;i++){
            int nrow=row+x[i];
            int ncol=col+y[i];
            if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && ans[nrow][ncol]==incol && ans[nrow][ncol]!=color ){
                dfs(image,nrow,ncol,incol,ans,color);
            }
        }
        return;

}
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        vector<vector<int>> ans=image;
        int incol=image[sr][sc];
        dfs(image,sr,sc,incol,ans,color);
        return ans;
    }
};