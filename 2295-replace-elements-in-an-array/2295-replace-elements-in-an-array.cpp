class Solution {
public:
    unordered_map<int,int> mpp;
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        for(int i = 0; i<n; i++) {
            mpp[nums[i]] = i;
        }
        for(auto &i: operations) {
            int ind = mpp[i[0]];
            mpp.erase(i[0]);
            mpp[i[1]] = ind;
        }
        for(auto &i: mpp) {
            nums[i.second] = i.first;
        }
        return nums;
    }
};