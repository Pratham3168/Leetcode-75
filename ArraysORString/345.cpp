class Solution {
public:
    string reverseVowels(string s) {
        int i = 0;
        int j = s.length() - 1;

        while (i < j) {

            char ch_i = s[i];
            char ch_j = s[j];

            bool i_v =
                (ch_i == 'a' || ch_i == 'e' || ch_i == 'o' || ch_i == 'i' ||
                 ch_i == 'u' || ch_i == 'A' || ch_i == 'E' || ch_i == 'O' ||
                 ch_i == 'I' || ch_i == 'U');
            bool j_v =
                (ch_j == 'a' || ch_j == 'e' || ch_j == 'o' || ch_j == 'i' ||
                 ch_j == 'u' || ch_j == 'A' || ch_j == 'E' || ch_j == 'O' ||
                 ch_j == 'I' || ch_j == 'U');

            if (!i_v)
                i++;
            else if (!j_v)
                j--;
            else {
                swap(s[i], s[j]);
                i++;
                j--;
            }
        }
        return s;
    }
};