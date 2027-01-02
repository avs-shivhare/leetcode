class Solution {
public:
    int secondHighest(string s) {
        int f = -1,se = -1;
        for(auto &i: s) {
            if('0' <= i && i <= '9') {
                int el = i-'0';
                if(f < el) {
                    se = f;
                    f = el;
                }
                else if(f > el && el > se) se = el;
            }
        }
        return se;
    }
};