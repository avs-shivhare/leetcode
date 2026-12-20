class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;
        int n = nums.size();
        for(int i = 0; i<n; i++) {
            long long mini = 1e18,maxi = -1e18;
            for(int j = i; j<n; j++) {
                mini = min(mini,1ll*nums[j]);
                maxi = max(maxi,1ll*nums[j]);
                ans += maxi-mini;
            }
        }
        return ans;
    }
};