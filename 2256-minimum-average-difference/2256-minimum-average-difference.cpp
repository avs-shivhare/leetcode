class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> prefix(n,0);
        long long sum = 0;
        for(int i = 0; i<n; i++) {
            sum += nums[i];
            prefix[i] = sum/(i+1);
        }
        sum = 0;
        long long diff = 1e18,ans = -1;
        for(int i = n-1; i>=0; i--) {
            long long temp = abs(prefix[i]-(i < n-1? (sum/(n-i-1)): 0ll));
            if(diff >= temp) {
                diff = temp;
                ans = i;
            }
            sum += nums[i];
        }
        return ans;
    }
};