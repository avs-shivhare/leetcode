class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        unordered_map<long long,vector<long long>> mpp;
        long long ans = 0;
        int n = nums.size();
        for(int i = 0; i<n; i++) {
            long long t = nums[i];
            long long sum = 0;
            while(t) {
                sum += t%10ll;
                t /= 10ll;
            }
            if(mpp.find(sum) != mpp.end()) {
                ans += upper_bound(mpp[sum].begin(),mpp[sum].end(),i-d)-mpp[sum].begin();
            }
            mpp[sum].push_back(i);
        }
        return ans;
    }
};