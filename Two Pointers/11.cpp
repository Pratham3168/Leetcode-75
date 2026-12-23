class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int i = 0;
        int j = n-1;
        int maxAns = INT_MIN;

        while ( i < j ){

            int h = min(height[i],height[j]);
            int w = j - i ;
            int area = h*w;
            maxAns = max(area,maxAns);

            if(height[i] <= height[j]){
                i++;
            }
            else{
                j--;
            }

        }
        return maxAns;

    }
};