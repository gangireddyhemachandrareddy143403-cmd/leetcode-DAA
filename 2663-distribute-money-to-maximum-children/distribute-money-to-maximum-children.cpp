class Solution {
public:
    int distMoney(int money, int children) {
        // Everyone must get at least $1.
        if (money < children)
            return -1;

        money -= children;

        // Each $8 child needs 7 extra dollars.
        int ans = min(children, money / 7);
        money -= ans * 7;
        children -= ans;

        // All children already have $8.
        if (children == 0)
            return money == 0 ? ans : ans - 1;

        // If there is exactly $3 left and there is one non-8 child,
        // that child would have $4, which is forbidden.
        if (children == 1 && money == 3)
            return ans - 1;

        return ans;
    }
};
