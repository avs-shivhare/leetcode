class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(),m = t.size();
        vector<int> prefix(n,n),suffix(n,-1);
        int j = 0;
        for(int i = 0; i<n; i++) {
            while(j<m && t[j] != s[i]) j++;
            prefix[i] = j;
            j++;
        }
        j = m-1;
        for(int i = n-1; i>=0; i--) {
            while(j>=0 && t[j] != s[i]) j--;
            suffix[i] = j;
            j--;
        }
        if(n == 1 || prefix[n-2] < m-1 || suffix[1] >= 1) return true;
        for(int i = 0; i<n; i++) {
            if(prefix[i] <= suffix[i]) return true;
            if(i>0 && prefix[i-1] < suffix[i]) return true;
            if(i > 0 && i+1 < n && suffix[i+1]-prefix[i-1] > 1) return true;
        }
        return false;
    }
};