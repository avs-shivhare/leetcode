class Solution {
public:
    bool check(string &s,string &sub,unordered_set<char> adj[],int start) {
        int n = s.size(),m = sub.size();
        for(int i = 0; i<m; i++) {
            if(start+i >= n) return false;
            if(s[start+i] != sub[i] && adj[sub[i]].find(s[start+i]) == adj[sub[i]].end()) {
                return false;
            }
        }
        return true;
    }
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_set<char> adj[256];
        for(auto &i: mappings) {
            adj[i[0]].insert(i[1]);
        }
        int n = s.size();
        for(int i = 0; i<n; i++) {
            if(check(s,sub,adj,i)) return true;
        }
        return false;
    }
};