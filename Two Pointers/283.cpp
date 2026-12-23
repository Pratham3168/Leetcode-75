class Solution {
public:
    void moveZeroes(vector<int>& nums) {

        // edge case
        if (nums.size() == 1) {
            return;
        }
        int l = 0;
        int r = 0;

        while (r < nums.size()) {

            if (nums[r] == 0) {
                r++;
            } else {
                if (nums[l] == 0 && nums[r] != 0) {
                    swap(nums[l], nums[r]);
                }
                l++;
                r++;
            }
        }
    }
};