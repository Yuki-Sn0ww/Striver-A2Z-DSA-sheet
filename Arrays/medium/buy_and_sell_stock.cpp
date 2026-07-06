/*
    Problem: Best Time to Buy and Sell Stock
    Approach: Optimal - Single Pass
    Time Complexity: O(n)
    Space Complexity: O(1)
*/
class Solution {
public:
    int maxProfit(vector<int>& nums) {
        int mini = nums[0];
        int profit = 0;
        for (int i = 1; i < nums.size(); i++) {
            int cost = nums[i] - mini;
            profit = max(profit, cost);
            mini = min(mini, nums[i]);
        }
        return profit;
    }
};
