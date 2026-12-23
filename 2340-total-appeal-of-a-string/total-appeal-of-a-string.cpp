class Solution {
public:
    long long appealSum(string s) {
        vector<int> last(26,-1);
        int n = s.size();
        long long ans=0;
        for(int i=0;i<n;i++){
            int ch = s[i]-'a';
            long long lstart = i-last[ch];
            long long rstart = n-i;
            ans += 1LL*(lstart*rstart);
            last[ch]= i;
        }
        return ans;
    }
};