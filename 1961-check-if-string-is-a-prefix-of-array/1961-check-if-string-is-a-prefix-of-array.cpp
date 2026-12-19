class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        int x = 0;
        for(auto &i: words) {
            for(auto &j: i) {
                if(x < n && s[x] == j) x++;
                else return false;
            }
            if(x >= n) return true;
        }
        return false;
    }
};