/*
    Problem: Second Largest Element in Array
    Approach: Optimal - Single Pass
    Time Complexity: O(n)
    Space Complexity: O(1)
*/
class Solution {
public:
    int secondLargest(vector<int>& nums) {
        int largest = nums[0];
        int secondLargest = INT_MIN;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] > largest) {
                secondLargest = largest;
                largest = nums[i];
            } else if (nums[i] < largest && nums[i] > secondLargest) {
                secondLargest = nums[i];
            }
        }
        if (secondLargest != INT_MIN && secondLargest < largest) {
            return secondLargest;
        }
        return -1;
    }
};
