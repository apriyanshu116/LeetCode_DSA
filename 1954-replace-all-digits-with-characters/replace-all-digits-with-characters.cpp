class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        string ans = "";
        int i = 0;
        int j = 1;
        while(j < n){
            ans.push_back(s[i]);
            int num = s[j]-'0';
            ans.push_back((char)(s[i]+num));
            i+=2;
            j+=2;
        }
        if(i<n){
            ans.push_back(s[i]);
        }
        return ans;
    }
};