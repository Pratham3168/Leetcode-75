class Solution {
public:
    string predictPartyVictory(string senate) {
        queue<int> r;
        queue<int> d;
        int n = senate.length();

        for(int i = 0 ; i < n ; i++){
            if(senate[i] == 'R'){
                r.push(i);
            }
            else{
                d.push(i);
            }
        }

        while(!r.empty() && !d.empty()){
            int rad = r.front();
            r.pop();
            int dir = d.front();
            d.pop();

            if(rad < dir){
                rad = rad + n;
                r.push(rad);
            }
            else{
                dir = dir + n;
                d.push(dir);
            }
        }

        if(r.empty()){
            return "Dire";
        }
        return "Radiant";

    }
};