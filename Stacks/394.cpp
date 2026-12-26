class Solution {
public:
    string decodeString(string s) {
        string curr = "";
        int num = 0;
        stack<pair<string,int>> st;

        for(int i = 0 ; i < s.length() ; i++){

            if(isdigit(s[i])){
                num = num * 10 + (s[i] - '0');
            }
            else if(s[i] == '['){
                st.push({curr,num});
                num = 0;
                curr = "";
            }
            else if(s[i] == ']'){
                auto top = st.top();
                st.pop();
                int rep = top.second;
                string temp = curr;
                curr = "";
                while(rep--){
                    curr += temp;
                }
                curr = top.first + curr;
            }
            else{
                curr += s[i];
            }

        }
        return curr;

    }
};