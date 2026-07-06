/*
    Problem: Check if the Array is Sorted
    Approach: Optimal - Single Pass
    Time Complexity: O(n)
    Space Complexity: O(1)
*/
class Solution {
public:
    bool isSorted(vector<int>& nums) {
        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] >= nums[i - 1]) {
            } else {
                return false;
            }
        }
        return true;
    }
};
