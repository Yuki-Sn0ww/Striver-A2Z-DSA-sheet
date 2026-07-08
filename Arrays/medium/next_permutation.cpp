/*
    Problem: Next Permutation
    Approach: Optimal - In-place algorithm
    Time Complexity: O(n)
    Space Complexity: O(1)
*/
class Solution {
public:
    void nextPermutation(vector<int> &arr, int n) {
        int index = -1;
        for (int i = n -2; i >= 0; i--) {
            if (arr[i] < arr[i+1]) {
                index  = i;
                break;
            }
        }
        
        for (int i = n-1; i >= 0; i--) {
            if (arr[i] > arr[index]) {
                swap(arr[i], arr[index]);
                break;
            }
        }
        reverse(arr.begin() + index + 1, arr.end());
    }
};
