/*
    Problem: Intersection of Two Sorted Arrays
    Approach: Optimal - Two Pointer
    Time Complexity: O(n1 + n2)
    Space Complexity: O(min(n1, n2))
*/
class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        int n1 = nums1.size();
        int n2 = nums2.size();
        vector<int> intersectionArray;
        int i = 0;
        int j = 0;
        while (i < n1 && j < n2) {
            if (nums2[j] > nums1[i]) {
                i++;
            } else if (nums2[j] < nums1[i]) {
                j++;
            } else {
                intersectionArray.push_back(nums1[i]);
                i++;
                j++;
            }
        }
        return intersectionArray;
    }
};
