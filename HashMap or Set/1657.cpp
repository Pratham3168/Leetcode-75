class Solution {
public:
    bool closeStrings(string word1, string word2) {
        
        //1. length of both - same  
        if(word1.length() != word2.length()){
            return false;
        }
        int n = word1.length();

        vector<int> f1(27,0);
        vector<int> f2(27,0);

        for(int i = 0; i < n; i++){
            int idx1 = word1[i] - 'a';
            int idx2 = word2[i] - 'a';
            f1[idx1] += 1;
            f2[idx2] += 1;
        }

        //2. characters should be same 
        for(int i = 1; i < 27; i++){
            if( (f1[i] > 0 && f2[i] == 0) || (f1[i] == 0 && f2[i] > 0) ){
                return false;
            }
        }

        sort(f1.begin(),f1.end());
        sort(f2.begin(),f2.end());

        //3. frequency set word1 = frequency set word2
        for(int i = 0 ; i < 27; i++){
            if(f1[i] != f2[i]){
                return false;
            }
        }
        return true;


    }
};

// three important conditions
//1. length of both - same  
//2. characters should be same (not distinct)
//3. frequency set word1 = frequency set word2