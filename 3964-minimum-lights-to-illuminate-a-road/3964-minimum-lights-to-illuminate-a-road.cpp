class Solution {
public:
    int minLights(vector<int>& nums) {
        int n = nums.size();
        vector<int> prefix(n+1,0);
        for(int i = 0; i<n; i++) {
            if(nums[i] == 0) continue;
            int l = max(0,i-nums[i]);
            int r = min(n-1,i+nums[i]);
            prefix[l]++;
            prefix[r+1]--;
        }
        int ans = 0,cnt = 0;
        for(int i = 0; i<n; i++) {
            if(i > 0) prefix[i] += prefix[i-1];
            if(prefix[i] == 0) cnt++;
            else {
                ans += (cnt+2)/3;
                cnt = 0;
            }
        }
        ans += (cnt+2)/3;
        return ans;
    }
};