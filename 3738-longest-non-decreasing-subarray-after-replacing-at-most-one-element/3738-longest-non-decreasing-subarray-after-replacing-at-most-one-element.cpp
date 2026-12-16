class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> prefix(n,1),suffix(n,1);
        for(int i = 1; i<n; i++) {
            if(nums[i-1] <= nums[i]) prefix[i] += prefix[i-1]; 
        }
        for(int i = n-2; i>=0; i--) {
            if(nums[i] <= nums[i+1]) suffix[i] += suffix[i+1];
        }
        int ans = max(prefix[n-1],suffix[0]);
        for(int i = 0; i<n; i++) {
            int left = i > 0 ? prefix[i-1]: 0;
            int right = i+1 < n ? suffix[i+1]: 0;
            ans = max(ans,prefix[i]+suffix[i]-1);
            ans = max({ans,left+1,right+1});
            if(i > 0 && i+1 < n && nums[i-1] <= nums[i+1]) ans = max(ans,left+right+1); 
        }
        return ans;
    }
};