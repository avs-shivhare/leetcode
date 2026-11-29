class DS {
    public:
    vector<int> parent,size;
    DS(int n) {
        parent.resize(n,0);
        iota(parent.begin(),parent.end(),0);
        size.resize(n,1);
    }
    void add(int a,int b) {
        int ua = find(a);
        int ub = find(b);
        if(ua == ub) return;
        if(size[ua] < size[ub]) swap(ua,ub);
        size[ua] += size[ub];
        parent[ub] = ua;
        return;
    }
    int find(int n) {
        if(parent[n] == n) return n;
        return parent[n] = find(parent[n]);
    }
};

class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& r, vector<vector<int>>& req) {
        DS ds(n);
        unordered_set<int> adj[n];
        for(auto &i: r) {
            adj[i[0]].insert(i[1]);
            adj[i[1]].insert(i[0]);
        }
        vector<bool> ans;
        for(auto &i: req) {
            int ua = ds.find(i[0]);
            int ub = ds.find(i[1]);
            bool flag = true;
            for(auto &j: adj[ua]) {
                if(ds.find(j) == ub) flag = false;
                if(!flag) break;
            }
            for(auto &j: adj[ub]) {
                if(ds.find(j) == ua) flag = false;
                if(!flag) break;
            }
            if(flag) {
                ds.add(i[0],i[1]);
                int p = ds.find(i[0]);
                if(p != ua) adj[p].insert(adj[ua].begin(),adj[ua].end());
                else adj[p].insert(adj[ub].begin(),adj[ub].end());
                ans.push_back(true);
            }
            else ans.push_back(false);
        }
        return ans;
    }
};