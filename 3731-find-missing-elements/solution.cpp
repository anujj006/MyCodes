class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        int m = *min_element(nums.begin(), nums.end());
        int n = *max_element(nums.begin(), nums.end());
        sort(nums.begin(), nums.end());
        vector<int> ans;
        int j = 1;
        for(int i = m + 1; i <= n; i++){
            if(nums[j] != i){
                ans.push_back(i);
                continue;
            }
            else j++;
        }
        return ans;
    }
};