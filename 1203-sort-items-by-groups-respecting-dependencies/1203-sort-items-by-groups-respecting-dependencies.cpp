class Solution {
public:
    vector<int> find(vector<int> adj[],vector<int> &in) {
        int n = in.size();
        vector<int> temp;
        queue<int> q;
        for(int i = 0; i<n; i++) {
            if(in[i] == 0) q.push(i);
        }
        while(!q.empty()) {
            auto node = q.front();
            q.pop();
            temp.push_back(node);
            for(auto &i: adj[node]) {
                in[i]--;
                if(in[i] == 0) q.push(i);
            }
        }
        if(temp.size() == n) return temp;
        return {};
    }
    vector<int> sortItems(int n, int m, vector<int>& g, vector<vector<int>>& edge) {
        vector<int> adj[n];
        vector<int> in(n,0);
        for(int i = 0; i<n; i++) {
            if(g[i] == -1) {
                g[i] = m++;
            }
        }
        vector<int> gadj[m];
        vector<int> gin(m,0);
        for(int i = 0; i<n; i++) {
            for(auto &j: edge[i]) {
                adj[j].push_back(i);
                in[i]++;
                if(g[i] != g[j]) {
                    gadj[g[j]].push_back(g[i]);
                    gin[g[i]]++;
                }
            }
        }
        auto first = find(adj,in);
        auto second = find(gadj,gin);
        if(first.empty() || second.empty()) return {};
        vector<int> temp[m];
        for(auto &i: first) {
            temp[g[i]].push_back(i);
        }
        vector<int> ans;
        for(auto &i: second) {
            for(auto &j: temp[i]) {
                ans.push_back(j);
            }
        }
        return ans;
    }
};