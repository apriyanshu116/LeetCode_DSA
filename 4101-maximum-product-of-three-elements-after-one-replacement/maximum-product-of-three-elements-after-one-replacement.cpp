class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int mele = INT_MIN;
        int smele = INT_MIN;
        for(int i=0; i<nums.size(); i++){
            int val = abs(nums[i]);
            if(val>mele){
                smele = mele;
                mele = val;
            }
            else if (val > smele){
                smele = val;
            }
        }
        return 1LL*mele*smele*100000;
        
    }
};