class Solution {
public:

    bool isVowel(char ch){
        return (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u');

    }

    int maxVowels(string s, int k) {

        int i = 0;
        int j = k + i - 1;

        int cnt = 0;
        for(int m = 0; m < k ; m++){
            if( isVowel(s[m]) ){
                cnt++;
            }
        }
        int maxCnt = cnt;

        while( j < s.length() - 1){

            if(isVowel(s[i])){
                cnt--;
            }
            i++;
            j++;
            if(isVowel(s[j])){
                cnt++;
            }

            maxCnt = max(cnt,maxCnt);
        }
        return maxCnt;
    }
};