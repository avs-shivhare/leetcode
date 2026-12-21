class Solution {
public:
    bool vis[41][41][2001];
    bool alpha(char &c) {
        return 'a' <= c && c <= 'z';
    }
    bool digit(char &c) {
        return '0' <= c && c <= '9';
    }
    bool dfs(int i,int j,int diff,string &s1,string &s2,int &n,int &m) {
        if(i >= n &&  j >= m) return diff == 0;
        if(vis[i][j][diff+1000]) return false;
        vis[i][j][diff+1000] = true;
        if(diff == 0 && i < n && j < m && alpha(s1[i]) && alpha(s2[j])) {
            return s1[i] == s2[j] && dfs(i+1,j+1,0,s1,s2,n,m);
        }
        else if(diff <= 0 && i < n && digit(s1[i])) {
            int temp = 0;
            for(int x = i; x<min(n,i+3) && digit(s1[x]); x++) {
                temp = temp*10+(s1[x]-'0');
                if(dfs(x+1,j,diff+temp,s1,s2,n,m)) return true;
            }
        }
        else if(diff >= 0 && j < m && digit(s2[j])) {
            int temp = 0;
            for(int x = j; x<min(m,j+3) && digit(s2[x]); x++) {
                temp = temp*10+(s2[x]-'0');
                if(dfs(i,x+1,diff-temp,s1,s2,n,m)) return true;
            }
        }
        else if(diff < 0 && i < n) {
            if(dfs(i+1,j,diff+1,s1,s2,n,m)) return true;
        }
        else if(diff > 0 && j < m) {
            if(dfs(i,j+1,diff-1,s1,s2,n,m)) return true;
        }
        return false;
    }
    bool possiblyEquals(string s1, string s2) {
        memset(vis,false,sizeof(vis));
        int n = s1.size(), m = s2.size();
        return dfs(0,0,0,s1,s2,n,m);
    }
};