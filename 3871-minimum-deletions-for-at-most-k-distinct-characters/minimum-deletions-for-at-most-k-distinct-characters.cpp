class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        //count freq of char
        for( auto &ch: s){
            freq[ch-'a']++;
        }
        // sort 
        sort(begin(freq),end(freq));
        //add all counts 
        return accumulate(begin(freq),end(freq)-k,0);
        
    }
};