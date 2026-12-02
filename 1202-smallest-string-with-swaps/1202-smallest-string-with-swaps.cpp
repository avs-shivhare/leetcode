class DSU {
    public:
    vector<int> size,parent;
    DSU(int n) {
        size.resize(n,1);
        parent.resize(n,0);
        iota(parent.begin(),parent.end(),0);
    }
    int find(int n) {
        if(parent[n] == n) return n;
        return parent[n] = find(parent[n]);
    }
    void add(int a,int b) {
        int ua = find(a);
        int ub = find(b);
        if(ua == ub) return;
        if(size[ub] > size[ua]) swap(ua,ub);
        size[ua] += size[ub];
        parent[ub] = ua;
    }
};

class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        DSU ds(n);
        for(auto &i: pairs) {
            ds.add(i[0],i[1]);
        }
        unordered_map<int,vector<int>> mpp;
        for(int i = 0; i<n; i++) {
            mpp[ds.find(i)].push_back(i);
        }
        for(auto &i: mpp) {
            string temp = "";
            for(auto &j: i.second) {
                temp += s[j];
            }
            sort(temp.begin(),temp.end());
            int x = 0;
            for(auto &j: i.second) {
                s[j] = temp[x++];
            }
        }
        return s;
    }
};