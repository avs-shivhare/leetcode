class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n = nums.size();
        return max({1ll*nums[n-1]*nums[n-2]*100000,1ll*nums[0]*nums[1]*100000,1ll*-100000*nums[0]*nums[n-1]});
    }
};