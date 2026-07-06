/*
    Problem: Left Rotate Array by One
    Approach: Optimal - Shift Elements
    Time Complexity: O(n)
    Space Complexity: O(1)
*/
class Solution {
public:
    void rotateByOne(vector<int>& nums) {
        int temp = nums[0];
        for (int i = 1; i < nums.size(); i++) {
            nums[i - 1] = nums[i];
        }
        nums[nums.size() - 1] = temp;
    }
};
