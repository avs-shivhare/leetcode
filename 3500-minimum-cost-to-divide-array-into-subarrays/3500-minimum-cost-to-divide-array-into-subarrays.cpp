class Solution {
public:
    long long dp[1001];
    int N;
    long long find(int i,vector<long long> &prefix,vector<long long> &prefix2,int &k) {
        if(i >= N) return 0;
        if(dp[i] != -1) return dp[i];
        long long ans = 1e18;
        for(int j = i; j<N; j++) {
            long long sum1 = prefix[j+1];
            long long sum2 = prefix2[j+1]-prefix2[i];
            ans = min(ans,sum1*sum2+find(j+1,prefix,prefix2,k));
        }
        //cout<<i<<" "<<ans<<endl;
        return dp[i] = ans+1ll*k*(prefix2[N]-prefix2[i]);
    }
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        memset(dp,-1,sizeof(dp));
        int n = cost.size();
        N = n;
        vector<long long> prefix(n+1,0),prefix2(n+1,0);
        for(int i = 0; i<n; i++) {
            prefix[i+1] = nums[i]+prefix[i];
            prefix2[i+1] = cost[i]+prefix2[i];
        }
        return find(0,prefix,prefix2,k);
    }
};