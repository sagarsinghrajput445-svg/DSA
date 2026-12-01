
class Solution {
public:
    bool uniformArray(vector<int>& nums) {
        if(nums.size() == 1) return true;
        for(int i = 0; i < nums.size(); i++) {
            int j = (i == 0) ? 1 : 0;
            int x = nums[i] - nums[j];

            if(x % 2 != 0) continue;
        }

        return true;
    }
};

