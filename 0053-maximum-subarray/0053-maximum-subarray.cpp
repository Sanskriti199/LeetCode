
class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int c=0;
        int m=INT_MIN;

        for(int val:nums){
            c+=val;
            m=max(c,m);
        
        if(c<0){
            c=0;
        }
        }
        return m;
    }
};





