class Solution {
public:
    void dfs(int r,int c,vector<vector<char>>& grid,vector<vector<int>>&vis){
        int n=grid.size();
        int m=grid[0].size();
        vis[r][c]=1;
        //traverse neighbours
        for(int nrow=-1;nrow<=1;nrow++){
            for(int ncolumn=-1;ncolumn<=1;ncolumn++){
                int rrow=r+nrow;
                int rcolumn=c+ncolumn;
                if(abs(nrow)+abs(ncolumn)==2 || (nrow==0 && ncolumn==0)){
                    continue;
                }
                if(rrow>=0 && rrow<n && rcolumn>=0 && rcolumn<m && vis[rrow][rcolumn]==0 && grid[rrow][rcolumn]=='1'){
                    dfs(rrow,rcolumn,grid,vis);
                }
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
        int count=0;
        for(int r=0;r<n;r++){
            for(int c=0;c<m;c++){
                if(grid[r][c]=='1' && vis[r][c]==0){
                    count++;
                    dfs(r,c,grid,vis);
                }
            }
        }
        return count;
    }
};