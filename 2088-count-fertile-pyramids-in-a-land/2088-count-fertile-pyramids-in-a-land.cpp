class Solution {
public:
    long long dp[1001][1001];
    long long find(int r,int c,vector<vector<int>> &grid,int dr) {
        if(r < 0 || r >= grid.size() || c < 0 || c >= grid[0].size() || grid[r][c] == 0) return 0;
        if(dp[r][c] != -1) return dp[r][c];
        return dp[r][c] = 1+min({find(r+dr,c,grid,dr),find(r+dr,c-1,grid,dr),find(r+dr,c+1,grid,dr)});
    }
    long long count(int dr,vector<vector<int>> &grid) {
        int n = grid.size(),m = grid[0].size();
        long long ans = 0;
        memset(dp,-1,sizeof(dp));
        for(int i = 0; i<n; i++) {
            for(int j = 0; j<m; j++) {
                long long temp = find(i,j,grid,dr);
                if(temp > 1) ans += temp-1;
            }
        }
        return ans;
    }
    int countPyramids(vector<vector<int>>& grid) {
        return 1ll*count(1,grid)+count(-1,grid);
    }
};