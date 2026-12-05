class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for(auto &i: s) {
            if(!st.empty() && (abs(i-st.top()) == 1 || abs(i-st.top()) == 25)) {
                st.pop();
            }
            else st.push(i);
        }
        string ans = "";
        while(!st.empty()) {
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};