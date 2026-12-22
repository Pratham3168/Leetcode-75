class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> prefix_product(n,1);
        vector<int> suffix_product(n,1);
        prefix_product[0] = nums[0];
        suffix_product[n-1] = nums[n-1];

        for(int i = 1; i < n ; i++){
            prefix_product[i] = prefix_product[i-1]*nums[i];
            suffix_product[n-i-1] = suffix_product[n-i]*nums[n-i-1];
        }
        

        vector<int> ans(n);
        ans[0] = suffix_product[1];
        ans[n-1] = prefix_product[n-2];
        for(int i = 1 ; i < n-1 ; i++){
            ans[i] = prefix_product[i-1]*suffix_product[i+1];
        }

        return ans;

    }
};