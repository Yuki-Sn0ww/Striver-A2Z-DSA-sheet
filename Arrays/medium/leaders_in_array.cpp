/*
    Problem: Leaders in an Array
    Approach: Optimal - Traverse from Right
    Time Complexity: O(n)
    Space Complexity: O(n)
*/
class Solution {
public:
    vector<int> printLeader(vector<int> &nums) {
        vector<int> leaders;
        int n = nums.size();
        int maxi = 0;
        for (int i = n - 1; i >= 0; i--) {
            if (nums[i] > maxi) {
                leaders.push_back(nums[i]);
            }
            maxi = max(maxi, nums[i]);
        }
        return leaders;
    }
};
