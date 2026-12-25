class Solution {
public:
    int flipLights(int n, int p) {
        if(p == 0) return 1;
        else if(n == 1) return 2;
        else if(n == 2) {
            if(p == 1) return 3;
            return 4;
        }
        else if(p == 1) return 4;
        else if(p == 2) return 7;
        return 8;
    }
};