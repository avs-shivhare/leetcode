class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        vector<long long> dp(26,-1);
        long long ans = 0;
        for(int i = 0; i<n; i++) {
            ans += 1ll*(i-dp[s[i]-'a'])*(n-i);
            dp[s[i]-'a'] = i;
        }
        return ans;
    }
};