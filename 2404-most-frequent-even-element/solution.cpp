class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {
        int n = *max_element(nums.begin(), nums.end());
        vector<int> hash(n + 1, 0);
        int maxf = 0;
        int ans = -1;
        for(int x: nums){
            if(x % 2 == 0) hash[x]++;
        }
    for(int i = 0; i < hash.size(); i++){
        if(maxf < hash[i]) {
            maxf = hash[i];
            ans = i;
        }
    }
    return ans;
    }
};