class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> numbers;

        for(int num: nums) {
            numbers.insert(num);
        }

        if (numbers.size() != nums.size()) {
            return true;
        } else {
            return false;
        }
        return false;
    }
};