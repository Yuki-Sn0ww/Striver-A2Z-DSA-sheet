/*
    Problem: Find the Number that Appears Once
    Approach: Optimal - XOR
    Time Complexity: O(n)
    Space Complexity: O(1)
*/
class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int number = 0;
        for (int i = 0; i < nums.size(); i++) {
            number ^= nums[i];
        }
        return number;
    }
};
