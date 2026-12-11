class Solution {
public:
    int countAsterisks(string s) {
        int count = 0;
        int c2 = 0;
        for(char c : s){
            if(c == '|') c2++;
            if(c2 % 2 == 0){
                if(c == '*') count++;
            }
        }
        return count;
    }
};