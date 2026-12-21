class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int maxi = candies[0];
        for(int c : candies){
            if(maxi <= c ){
                maxi = c;
            }
        }
        vector<bool> ans(candies.size(),false);

        for(int i = 0 ; i < candies.size() ; i++){
            if(extraCandies + candies[i] >= maxi){
                ans[i] = true;
            }
        }
        return ans;
    }
};