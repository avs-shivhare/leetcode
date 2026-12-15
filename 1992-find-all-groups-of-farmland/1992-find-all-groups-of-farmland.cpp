class Solution {
public:
    int rowdiff[4] = {1,-1,0,0};
    int coldiff[4] = {0,0,1,-1};
    pair<int,int> dfs(int r,int c,vector<vector<int>> &grid,vector<vector<bool>> &vis,int &n,int &m) {
        vis[r][c] = true;
        pair<int,int> ans = {r,c};
        for(int i = 0; i<4; i++) {
            int nr = r+rowdiff[i];
            int nc = c+coldiff[i];
            if(nr >= 0 && nr < n && nc >= 0 && nc < m && grid[nr][nc] == 1 && !vis[nr][nc]) {
                ans = max(ans,dfs(nr,nc,grid,vis,n,m));
            }
        }
        return ans;
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size(),m = land[0].size();
        vector<vector<int>> ans;
        vector<vector<bool>> vis(n,vector<bool>(m,false));
        for(int i = 0; i<n; i++) {
            for(int j = 0; j<m; j++) {
                if(!vis[i][j] && land[i][j] == 1) {
                    auto x = dfs(i,j,land,vis,n,m);
                    ans.push_back({i,j,x.first,x.second});
                }
            }
        }
        return ans;
    }
};