class Solution {
public:
    string reverseWords(string s) {
        vector<string> str;
        for(int i = 0 ; i < s.length() ; i++){
            if(s[i] == ' '){
                continue;
            }
            string word = "";
            while(i < s.length() && s[i] != ' '){
                word += s[i];
                i++;
            }
            str.push_back(word);
        }

        reverse(str.begin(),str.end());

        string ans = "";
        for(int i = 0; i < str.size(); i++) {
            ans += str[i];

            if(i != str.size() - 1) {
                ans += " ";
            }
        }
        return ans;
    }
};