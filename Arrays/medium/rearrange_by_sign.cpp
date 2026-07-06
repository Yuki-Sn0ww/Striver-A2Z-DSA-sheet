/*
    Problem: Rearrange Array Elements by Sign
    Approach: Optimal - Separate & Merge
    Time Complexity: O(n)
    Space Complexity: O(n)
*/
class Solution {
public:
    void rearrangeBySign(vector<int>& nums) {
        int n = nums.size();
        vector<int> negative;
        vector<int> positive;
        for (auto it : nums) {
            if (it > 0) {
                positive.push_back(it);
            } else {
                negative.push_back(it);
            }
        }
        if (positive.size() > negative.size()) {
            for (int i = 0; i < negative.size(); i++) {
                nums[i * 2] = positive[i];
                nums[i * 2 + 1] = negative[i];
            }
            int index = negative.size();
            for (int i = index * 2; i < n; i++) {
                nums[i] = positive[index];
                index++;
            }
        } else {
            for (int i = 0; i < positive.size(); i++) {
                nums[i * 2] = negative[i];
                nums[i * 2 + 1] = positive[i];
            }
            int index = positive.size();
            for (int i = index * 2; i < n; i++) {
                nums[i] = negative[index];
                index++;
            }
        }
    }
};
