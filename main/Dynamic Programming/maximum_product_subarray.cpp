class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxEnd = nums[0];
        int minEnd = nums[0];

        int res = nums[0];

        for (int i = 1; i < nums.size(); i++) {
            int x = nums[i];
            int newmax = maxEnd * x;
            int newmin = minEnd * x;

            maxEnd = max(x, max(newmax, newmin));
            minEnd = min(x, min(newmax, newmin));

            res = max(res, maxEnd);
        }
        return res;
    }
};
