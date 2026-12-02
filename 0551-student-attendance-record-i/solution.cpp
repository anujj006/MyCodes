class Solution {
public:
    bool checkRecord(string s) {
        bool abs = false;
        bool lat = false;
        int acnt = 0;
        int lcnt = 0;
        for(char c : s){
            if(c == 'A') acnt++;
        }
        for(int i = 0; i < s.length(); i++){
            if(s[i] == 'L') {lcnt++;
                if(lcnt == 3) lat = true;
            }else{
                lcnt = 0;
            }
        }
        if(acnt >= 2) abs = true;
        if(abs == false && lat == false) return true;
        return false;
    }
};