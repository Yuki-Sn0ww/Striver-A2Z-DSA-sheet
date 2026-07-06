/*
    Problem: Longest Subarray with Given Sum K (Positives)
    Approach: Optimal - Sliding Window / Two Pointer
    Time Complexity: O(2n)
    Space Complexity: O(1)
*/
class Solution {
public:
    int longestSubarrayWithSumK(vector<int>& nums, int k) {
        int n = nums.size();
        int maxLen = 0;
        int sum = nums[0];
        int right = 0;
        int left = 0;

        while (right < n) {
            while (left <= right && sum > k) {
                sum -= nums[left];
                left++;
            }
            if (sum == k) {
                maxLen = max(maxLen, right - left + 1);
            }
            right++;
            if (right < n) {
                sum += nums[right];
            }
        }
        return maxLen;
    }
};
