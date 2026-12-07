class Solution {
public:
    int minimumBuckets(string s) {
        int n = s.size();
        int ans = 0;
        char el = '1';
        for(int i = 0; i<n; i++) {
            if(s[i] == 'H') {
                bool flag = true;
                if(i > 0 && (s[i-1] == '.' || s[i-1] == 'B')) flag = false;
                if(i+1 < n && (s[i+1] == '.')) flag = false;
                if(flag) return -1;
                if(i > 0 && s[i-1] == 'B') continue;
                if(i+1 < n && s[i+1] == '.') s[i+1] = 'B';
                else s[i-1] = 'B';
                ans++;
            }
        }
        return ans;
    }
};