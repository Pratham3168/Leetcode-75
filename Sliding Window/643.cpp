class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int i = 0;
        int j = k + i - 1;

        double sums = 0;
        for(int m = 0; m < k; m++){
            sums += nums[m];
        }
        double maxSum = sums;

        while(j < nums.size() - 1){
            sums -= nums[i];
            i++;
            j++;
            sums += nums[j];

            maxSum = max(maxSum, sums);
        }
        return maxSum/k;

    }
};