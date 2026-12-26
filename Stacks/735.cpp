class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> s;

        for(int ele: asteroids){

            if(ele < 0){
                while(!s.empty() && s.top() > 0 && s.top() < abs(ele)){
                    s.pop();
                }
                if(!s.empty() && s.top() > abs(ele)){
                    continue;
                }
                if(!s.empty() && s.top() == abs(ele)){
                    s.pop();
                    continue;
                }
            }
            s.push(ele);
        }

        vector<int> ans;
        while(!s.empty()){
            int top = s.top();
            s.pop();
            ans.push_back(top);
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};