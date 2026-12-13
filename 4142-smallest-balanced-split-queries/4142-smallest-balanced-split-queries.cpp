class Solution {
public:
    vector<int> balancedSplits(string s, vector<string>& queries) {
        unordered_map<char,pair<int,int>> mpp;
        int n = s.size();
        for(int i = 0; i<n; i++) {
            if(mpp.find(s[i]) == mpp.end()) mpp[s[i]] = {i,i};
            else mpp[s[i]].second = i;
        }
        vector<int> index;
        for(auto &i: mpp) {
            index.push_back(i.second.first);
            index.push_back(i.second.second);
        }
        sort(index.begin(),index.end());
        unordered_map<string,int> dp;
        auto find = [&](string &q) {
            vector<int> ind;
            for(auto &i: index) {
                if(q[0] <= s[i] && s[i] <= q[1]) ind.push_back(i);
            }
            int k = (int)ind.size()/2;
            if(k == 0) return 0;
            if(ind[k-1] < ind[k]) return ind[k-1];
            return -1;
        };
        vector<int> ans;
        for(auto &i: queries) {
            if(dp.find(i) == dp.end()) dp[i] = find(i);
            ans.push_back(dp[i]);
        }
        return ans;
    }
};