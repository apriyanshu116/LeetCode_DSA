class Solution {
public:
    int opt[1001][1001];

    int solve(string &s, int i, int j) {

        if(i >= j) {
            return 1;
        }

        if(opt[i][j] != -1) {
            return opt[i][j];
        }

        if(s[i] == s[j]) {
            return opt[i][j] = solve(s, i+1, j-1);
        }

        return opt[i][j] = 0;
    }

    string longestPalindrome(string s) {

        int n = s.size();

        memset(opt, -1, sizeof(opt));

        int maxln = 0;
        int st = 0;

        for(int i = 0; i < n; i++) {
            for(int j = i; j < n; j++) {

                if(solve(s, i, j)) {

                    if(j-i+1 > maxln) {
                        maxln = j-i+1;
                        st = i;
                    }
                }
            }
        }

        return s.substr(st, maxln);
    }
};