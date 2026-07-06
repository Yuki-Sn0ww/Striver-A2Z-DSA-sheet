/*
    Problem: Majority Element (n/2)
    Approach: Optimal - Moore's Voting Algorithm
    Time Complexity: O(2n)
    Space Complexity: O(1)
*/
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        int count = 0;
        int ele;
        for (int i = 0; i < n; i++) {
            if (count == 0) {
                count++;
                ele = nums[i];
            } else if (nums[i] == ele) {
                count++;
            } else {
                count--;
            }
        }
        count = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] == ele) count++;
        }
        if (count > n / 2) return ele;
        return -1;
    }
};
