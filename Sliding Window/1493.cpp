class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        
        int i = 0;
        int j = 0;
        int del = 0;
        int n = nums.size();
        int win = 0;
        bool haveDel = false;

        for(int j = 0 ; j < n ; j++){

            if(nums[j] == 0){
                del++;
                haveDel = true;
            }

            while(i <= j && del > 1){
                if(nums[i] == 0){
                    del--;
                }
                i++;
            }

            win = max(win,j-i+1-del);

        }
        if(haveDel == false){
            return win-1;
        }
        return win;

    }
};