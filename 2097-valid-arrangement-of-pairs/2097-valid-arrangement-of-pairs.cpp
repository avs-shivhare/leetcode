class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int,vector<int>> adj;
        unordered_map<int,int> deg;
        for(auto &i: pairs) {
            adj[i[0]].push_back(i[1]);
            deg[i[0]]++;
            deg[i[1]]--;
        }
        int start = pairs[0][0];
        for(auto &i: pairs) {
            if(deg[i[0]] == 1) {
                start = i[0];
                break;
            }
        }
        vector<int> st,path;
        st.push_back(start);
        while(!st.empty()) {
            int node = st.back();
            if(!adj[node].empty()) {
                st.push_back(adj[node].back());
                adj[node].pop_back();
            }
            else {
                path.push_back(node);
                st.pop_back();
            }
        }
        reverse(path.begin(),path.end());
        vector<vector<int>> ans;
        for(int i = 1; i<path.size(); i++) {
            ans.push_back({path[i-1],path[i]});
        }
        return ans;
    }
};