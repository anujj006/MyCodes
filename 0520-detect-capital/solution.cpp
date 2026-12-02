class Solution {
public:
    bool detectCapitalUse(string word) {
        int cnt = 0;
        for(char c : word){
            if(isupper(c)) cnt++;
        }
        if(cnt == 0) return true;
        if(cnt == 1){
            if(isupper(word[0])) return true;
        }
        if(cnt == word.length()) return true;

        return false;
    }
};