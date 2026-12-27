class Solution {
public:
    string convert(string s, int numRows) {
        int n = s.size();
        if(numRows==1 || numRows>=n){
            return s;
        }
        vector<string> rows(numRows);
        int currentRow = 0;
        int direction = 1;
        for(auto &ch : s){
            rows[currentRow]+=ch;
            if(currentRow==0){
                direction  = 1;
            }
            if(currentRow == numRows-1){
                direction = -1;
            }
            currentRow += direction; 
        }

        string ans = "";
        for(auto &row : rows){
            ans+=row;
        }
        return ans;
        
        
    }
};