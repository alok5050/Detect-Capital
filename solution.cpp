class Solution {
public:
    bool detectCapitalUse(string word) {
        int n = word.size();
        int countUpper = 0;
        
        for(char c : word) {
            if(isupper(c)) countUpper++;
        }
        return countUpper == n || countUpper == 0 || (countUpper == 1 && isupper(word[0]));
    }
};
