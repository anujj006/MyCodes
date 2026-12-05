class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        unordered_set<int> hash;

        for (int x : candyType) {
            hash.insert(x);
        }

        int count = hash.size();

        if (count > candyType.size() / 2)
            return candyType.size() / 2;

        return count;
    }
};