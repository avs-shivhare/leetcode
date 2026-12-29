class Solution {
public:
    int dp[1<<22];
    int N;
    bool check(int bitmask,int node,vector<int> radj[]) {
        for(auto &i: radj[node]) {
            if((bitmask & (1<<i)) == 0) return false;
        }
        return true;
    }
    int find(int bitmask,vector<int> &score,vector<int> radj[],vector<int> adj[]) {
        if(bitmask == (1<<N)-1) return 0;
        if(dp[bitmask] != -1) return dp[bitmask];
        int ans = 0,cnt = __builtin_popcount(bitmask)+1;
        for(int i = 0; i<N; i++) {
            if(bitmask & (1<<i)) continue;
            if(check(bitmask,i,radj)) {
                ans = max(ans,cnt*score[i]+find(bitmask | (1<<i),score,radj,adj));
            }
        }
        return dp[bitmask] = ans;
    }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> adj[n];
        vector<int> radj[n];
        N = n;
        for(auto &i: edges) {
            adj[i[0]].push_back(i[1]);
            radj[i[1]].push_back(i[0]);
        }
        memset(dp,-1,sizeof(dp));
        return find(0,score,radj,adj);
    }
};