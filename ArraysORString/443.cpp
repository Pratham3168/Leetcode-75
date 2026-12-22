class Solution {
public:
    int compress(vector<char>& chars) {
        string s = "";
        int i = 0;

        //preparing string
        while( i < chars.size()){
            int cnt = 0;
            int j = i;
            while( j < chars.size() && chars[j] == chars[i] ){
                cnt++;
                j++;
            }
            s += chars[i];
            if(cnt > 1){
                s += to_string(cnt);
            }
            i = j;
        }

        //modifying in place
        chars.clear();
        for(char c: s){
            chars.push_back(c);
        }

        return s.length();
    }
};

// class Solution {
// public:
//     int compress(vector<char>& chars) {
//         int n = chars.size();
//         int i = 0, write = 0;

//         while(i < n) {
//             char ch = chars[i];
//             int cnt = 0;

//             while(i < n && chars[i] == ch) {
//                 cnt++;
//                 i++;
//             }

//             chars[write++] = ch;

//             if(cnt > 1) {
//                 string count = to_string(cnt);

//                 for(char c : count) {
//                     chars[write++] = c;
//                 }
//             }
//         }

//         return write;
//     }
// };