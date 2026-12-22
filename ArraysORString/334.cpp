class Solution {
public:
    bool increasingTriplet(vector<int>& nums) {
        int fmin = INT_MAX;
        int smin = INT_MAX;

        for(int i = 0; i < nums.size() ; i++ ){

            if(nums[i] < fmin){ // current element is smallest 
                fmin = nums[i];
            }
            else if(nums[i] > fmin && nums[i] < smin ){ // current element is in between
                smin = nums[i];
            }
            else if( nums[i] > smin ){ // current element is largest
                return true;
            }
            

        }
        return false;
    }
};