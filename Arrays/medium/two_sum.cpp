/*
    Problem: Two Sum
    Approach: Optimal - HashMap
    Time Complexity: O(n)
    Space Complexity: O(n)
*/
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int, int> mp;
        for (int i = 0; i < nums.size(); i++) {
            int rem = target - nums[i];
            if (mp.find(rem) != mp.end()) {
                return {mp[rem], i};
            }
            if (mp.find(rem) == mp.end()) {
                mp[nums[i]] = i;
            }
        }
        return {};
    }
};
