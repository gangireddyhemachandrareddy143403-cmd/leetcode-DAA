class Solution {
public:
    int kItemsWithMaximumSum(int numOnes, int numZeros,
                             int numNegOnes, int k) {
        int ans = 0;

        // Take as many 1s as possible.
        int takeOnes = min(numOnes, k);
        ans += takeOnes;
        k -= takeOnes;

        // Take 0s next. They don't change the sum.
        int takeZeros = min(numZeros, k);
        k -= takeZeros;

        // Remaining items must be -1.
        ans -= k;

        return ans;
    }
};
