class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) {
        map<vector<int>, int> mp; // for rows

        int n = grid.size();
        //storing rows
        for(int i = 0 ; i < n; i++){
            vector<int> temp;
            for(int j = 0 ; j < n ; j++){
                temp.push_back(grid[i][j]);
            }
            mp[temp] += 1;
        }
        int count = 0;
        for(int j = 0 ; j < n; j++){
            vector<int> temp;
            for(int i = 0 ; i < n ; i++){
                temp.push_back(grid[i][j]);
            }
            if(mp.find(temp) != mp.end()){
                count += mp[temp];
            }
        }

        return count;

    }
};



class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) {
        unordered_map<string,int> mp;
        int n = grid.size();

        for(int i = 0; i < n ; i++){
            string s = "";
            for(int j = 0 ; j < n ; j++){
                s += to_string(grid[i][j]);
                s += '#';
            }
            mp[s] += 1;
        } 
        int count = 0;
        for(int i = 0; i < n ; i++){
            string s = "";
            for(int j = 0 ; j < n ; j++){
                s += to_string(grid[j][i]);
                s += '#';
            }
            if(mp.find(s) != mp.end()){
                count += mp[s];
            }
        } 
        return count;

    }
};