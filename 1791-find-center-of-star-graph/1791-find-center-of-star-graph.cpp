class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size()+2;
        vector<int> in(n,0);
        for(auto &i: edges) {
            in[i[0]]++;
            in[i[1]]++;
        }
        int ans = 1;
        for(int i = 1; i<n; i++) {
            if(in[ans] < in[i]) ans = i;
        }
        return ans;
    }
};