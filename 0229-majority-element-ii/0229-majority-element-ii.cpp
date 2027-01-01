class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int c1 = 0, c2 = 0;
        int e1 = 0, e2 = 0;

        for(int i = 0; i < nums.size(); i++) {

            if(c1 == 0 && nums[i] != e2) {
                e1 = nums[i];
                c1++;
            }
            else if(c2 == 0 && nums[i] != e1) {
                e2 = nums[i];
                c2++;
            }
            else if(nums[i] == e1) {
                c1++;
            }
            else if(nums[i] == e2) {
                c2++;
            }
            else {
                c1--;
                c2--;
            }
        }

        vector<int> ans;
        c1 = 0;
        c2 = 0;

        for(int val : nums) {
            if(val == e1) c1++;
            else if(val == e2) c2++;
        }

        if(c1 > nums.size()/3) ans.push_back(e1);
        if(c2 > nums.size()/3) ans.push_back(e2);

        return ans;
    }
};