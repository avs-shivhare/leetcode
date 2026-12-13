bool flag = false;
const static int N = 1e7+1;
bool prime[N];
class Solution {
public:
    int dp[1001][1001];
    void build() {
        if(flag) return;
        flag = true;
        int sq = sqrt(N);
        memset(prime,true,sizeof(prime));
        prime[0] = prime[1] = false;
        for(int i = 2; i<=sq; i++) {
            if(prime[i]) {
                for(int j = i*i; j<N; j+= i) {
                    prime[j] = false;
                }
            }
        }
        return;
    }
    int find(int i,int prev,vector<int> &nums) {
        if(i >= nums.size()) return 0;
        if(dp[i][prev] != -1) return dp[i][prev];
        int take = 0,notTake = 0;
        if(prime[abs(1ll*nums[i]-nums[prev])]) take = 1+find(i+1,i,nums);
        notTake = find(i+1,prev,nums);
        //cout<<i<<" "<<prev<<" "<<take<<" "<<notTake<<endl;
        return dp[i][prev] = max(take,notTake);
    }
    int longestGoodSubsequence(vector<int>& nums) {
        build();
        memset(dp,-1,sizeof(dp));
        int ans = 0;
        int n = nums.size();
        for(int i = 0; i<n; i++) {
            ans = max(ans,1+find(i+1,i,nums));
        }
        return ans;
    }
};