class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int left = 1, right = piles[0];
        int ans = 0;

        //loop below would find the higest pile size in array
        for (const int pile: piles) {
            right = max(right, pile);
        }

        while (left <= right) {
            int mid = left + (right - left)/2;
            long long hours = 0;

            for (int p: piles) {
                hours += (p + mid - 1)/mid;
            }

            if (hours <= h) {
                ans = mid;
                right = mid - 1;
            } else {
                left = mid + 1;
            }
        }
        return ans;
    }
};


/*
find minimum banana count k to complete in h hours

1. possible min value = 1; max = max of the array
2. do binary search from middle part
3. if mid is valid, upper bound = mid - 1
4. if invalid then lower bound = mid + 1
5. return lowest valid k
*/