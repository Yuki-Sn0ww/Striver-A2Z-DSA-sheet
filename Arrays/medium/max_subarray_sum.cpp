/*
    Problem: Maximum Subarray Sum (Print Subarray)
    Approach: Optimal - Kadane's Algorithm
    Time Complexity: O(n)
    Space Complexity: O(1)
*/
class Solution {
public:
    int maxSubarraySum(vector<int>& nums) {
        int n = nums.size();
        int sum = 0;
        int maxSum = 0;
        int start;
        int ansStart = -1;
        int ansEnd = -1;
        for (int i = 0; i < n; i++) {
            if (sum == 0)
                start = i;
            sum += nums[i];
            if (sum > maxSum) {
                maxSum = sum;
                ansStart = start;
                ansEnd = i;
            }
            if (sum < 0)
                sum = 0;
        }
        return maxSum;
    }
};
