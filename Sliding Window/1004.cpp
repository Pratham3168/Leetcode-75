class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int i = 0, zeros = 0, maxWin = 0;

        for (int j = 0; j < nums.size(); j++) {
            if (nums[j] == 0) zeros++;          // expand

            while (zeros > k) {                 // shrink only if invalid
                if (nums[i] == 0) zeros--;
                i++;
            }

            maxWin = max(maxWin, j - i + 1);    // window is valid here
        }
        return maxWin;
    }
};