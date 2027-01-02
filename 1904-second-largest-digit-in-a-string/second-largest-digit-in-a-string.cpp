class Solution {
public:
    int secondHighest(string s) {
        set<int> res;
        for(auto &ch : s){
            int num = ch-'0';
            if(num>=0 && num <=9){
                res.insert(num);
            }
        }
        if(res.size()<2){
            return -1;
        }
        auto it = res.rbegin();
        it++;
        return *it;
        
    }
};