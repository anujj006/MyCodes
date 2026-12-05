class Solution {
public:
    bool checkDistances(string s, vector<int>& distance) {
        for (int i = 0; i < s.length(); i++) {
            char current = s[i];  
            for (int j = i + 1; j < s.length(); j++) {
                if (current == s[j]) {  
                    int distBetween = j - i - 1;  
                    if (distBetween != distance[current - 'a']) {  
                        return false;  
                    }
                }
            }
        }
        return true;  
    }
};