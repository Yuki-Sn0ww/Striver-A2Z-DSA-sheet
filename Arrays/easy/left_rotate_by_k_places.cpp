/*
    Problem: Left Rotate Array by K Places
    Approach: Optimal - Reversal Algorithm
    Time Complexity: O(n)
    Space Complexity: O(1)
*/
class Solution {
public:
    void rotateByKPlaces(vector<int>& nums, int k) {
        int n = nums.size();
        k %= n;
        reverse(nums.begin(), nums.begin() + k);
        reverse(nums.begin() + k, nums.begin() + n);
        reverse(nums.begin(), nums.begin() + n);
    }
};
