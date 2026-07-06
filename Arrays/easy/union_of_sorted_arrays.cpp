/*
    Problem: Union of Two Sorted Arrays
    Approach: Optimal - Two Pointer
    Time Complexity: O(n1 + n2)
    Space Complexity: O(n1 + n2)
*/
class Solution {
public:
    vector<int> unionSorted(vector<int>& nums1, vector<int>& nums2) {
        vector<int> unionArray;
        int i = 0;
        int j = 0;
        int n1 = nums1.size();
        int n2 = nums2.size();

        while (j < n2 && i < n1) {
            if (nums1[i] <= nums2[j]) {
                if (unionArray.size() == 0 || unionArray.back() != nums1[i]) {
                    unionArray.push_back(nums1[i]);
                }
                i++;
            } else {
                if (unionArray.size() == 0 || unionArray.back() != nums2[j]) {
                    unionArray.push_back(nums2[j]);
                }
                j++;
            }
        }
        while (j < n2) {
            if (unionArray.size() == 0 || unionArray.back() != nums2[j]) {
                unionArray.push_back(nums2[j]);
            }
            j++;
        }
        while (i < n1) {
            if (unionArray.size() == 0 || unionArray.back() != nums1[i]) {
                unionArray.push_back(nums1[i]);
            }
            i++;
        }
        return unionArray;
    }
};
