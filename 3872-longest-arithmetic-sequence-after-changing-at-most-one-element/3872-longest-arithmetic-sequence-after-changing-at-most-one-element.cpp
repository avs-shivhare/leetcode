class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int> prefix(n,1),suffix(n,1);
        vector<int> prefixd(n,1e9),suffixd(n,1e9);
        int cnt = 0,diff = 1e9;
        for(int i = 1; i<n; i++) {
            // cout<<nums[i-1]-nums[i]<<" "<<diff<<" "<<cnt<<endl;
            if(diff == nums[i-1]-nums[i]) cnt++;
            else {
                diff = nums[i-1]-nums[i];
                cnt = 2;
            }
            prefix[i] = cnt;
            prefixd[i] = diff;
        }
        cnt = 0,diff = 1e9;
        for(int i = n-2; i>=0; i--) {
            if(diff == nums[i]-nums[i+1]) cnt++;
            else {
                diff = nums[i]-nums[i+1];
                cnt = 2;
            }
            suffix[i] = cnt;
            suffixd[i] = diff;
        }
        // for(auto &i: prefix) cout<<i<<" ";
        // cout<<endl;
        // for(auto &i: suffix) cout<<i<<" ";
        // cout<<endl;
        int ans = 0;
        for(int i = 0; i<n; i++) {
            ans = max({ans,prefix[i],suffix[i]});
            int left = i > 0 ? prefix[i-1]: 0;
            int right = i+1 < n ? suffix[i+1]: 0;
            ans = max({ans,left+1,right+1});
            if(i > 0 && i+1 < n) {
                if(prefixd[i-1] == suffixd[i+1] && prefixd[i-1] == 1e9) ans = max(ans,left+right+1);
                else if(prefixd[i-1] != 1e9  && suffixd[i+1] != 1e9) {
                    if(nums[i-1]-nums[i+1] == 2ll*prefixd[i-1] && nums[i-1]-nums[i+1] == 2ll*suffixd[i+1]) ans = max(ans,left+right+1);
                    else if(nums[i-1]-nums[i+1] == 2ll*suffixd[i+1]) ans = max(right+2,ans);
                    else if(nums[i-1]-nums[i+1] == 2ll*prefixd[i-1]) ans = max(left+2,ans);
                }
                else if(prefixd[i-1] != 1e9 && nums[i-1]-nums[i+1] == 2ll*prefixd[i-1]) {
                    ans = max(ans,left+right+1);
                    //cout<<i<<endl;
                }
                else if(suffixd[i+1] != 1e9 && nums[i-1]-nums[i+1] == 2ll*suffixd[i+1]) {
                    ans = max(ans,left+right+1);
                    //cout<<i<<endl;
                }
                //cout<<i<<" "<<ans<<endl;
            }
        }
        return ans;
    }
};