# Striver's A2Z DSA Sheet — Solutions in C++

Optimal solutions for every problem in [Striver's A2Z DSA Sheet](https://takeuforward.org/dsa/strivers-a2z-sheet-learn-dsa-a-to-z), written in C++ with clean `class Solution` format.

> Each file contains **only the optimal approach** with time & space complexity mentioned in the header.

## 📊 Progress

| # | Topic | Problems | Status |
|---|-------|----------|--------|
| 1 | [Arrays — Easy](#arrays--easy) | 14 | 14 / 14 ✅ |
| 2 | [Arrays — Medium](#arrays--medium) | 14 | 8 / 14 |
| 3 | Arrays — Hard | 12 | Coming Soon |
| 4 | Binary Search | 32 | Coming Soon |
| 5 | Strings | 15 | Coming Soon |
| 6 | Linked List | 31 | Coming Soon |
| 7 | Recursion & Backtracking | 25 | Coming Soon |
| 8 | Bit Manipulation | 18 | Coming Soon |
| 9 | Stack & Queues | 30 | Coming Soon |
| 10 | Sliding Window & Two Pointer | 12 | Coming Soon |
| 11 | Heaps | 17 | Coming Soon |
| 12 | Greedy | 15 | Coming Soon |
| 13 | Binary Trees | 38 | Coming Soon |
| 14 | BST | 16 | Coming Soon |
| 15 | Graphs | 53 | Coming Soon |
| 16 | Dynamic Programming | 55 | Coming Soon |
| 17 | Tries | 7 | Coming Soon |
| 18 | Strings Advanced | 9 | Coming Soon |

---

## Arrays — Easy

| # | Problem | Approach | TC | SC | Solution |
|---|---------|----------|----|----|----------|
| 1 | Largest Element in Array | Single Pass | O(n) | O(1) | [Link](Arrays/easy/largest_element.cpp) |
| 2 | Second Largest Element | Single Pass | O(n) | O(1) | [Link](Arrays/easy/second_largest_element.cpp) |
| 3 | Check if Array is Sorted | Single Pass | O(n) | O(1) | [Link](Arrays/easy/check_sorted_array.cpp) |
| 4 | Remove Duplicates from Sorted Array | Two Pointer | O(n) | O(1) | [Link](Arrays/easy/remove_duplicates_sorted_array.cpp) |
| 5 | Left Rotate Array by One | Shift Elements | O(n) | O(1) | [Link](Arrays/easy/left_rotate_by_one.cpp) |
| 6 | Left Rotate Array by K Places | Reversal Algorithm | O(n) | O(1) | [Link](Arrays/easy/left_rotate_by_k_places.cpp) |
| 7 | Move Zeros to End | Two Pointer | O(n) | O(1) | [Link](Arrays/easy/move_zeros_to_end.cpp) |
| 8 | Linear Search | Linear Scan | O(n) | O(1) | [Link](Arrays/easy/linear_search.cpp) |
| 9 | Union of Two Sorted Arrays | Two Pointer | O(n1+n2) | O(n1+n2) | [Link](Arrays/easy/union_of_sorted_arrays.cpp) |
| 10 | Intersection of Two Sorted Arrays | Two Pointer | O(n1+n2) | O(min) | [Link](Arrays/easy/intersection_of_sorted_arrays.cpp) |
| 11 | Find Missing Number | XOR | O(n) | O(1) | [Link](Arrays/easy/find_missing_number.cpp) |
| 12 | Maximum Consecutive Ones | Single Pass | O(n) | O(1) | [Link](Arrays/easy/max_consecutive_ones.cpp) |
| 13 | Find the Number that Appears Once | XOR | O(n) | O(1) | [Link](Arrays/easy/single_number.cpp) |
| 14 | Longest Subarray with Sum K | Sliding Window | O(2n) | O(1) | [Link](Arrays/easy/longest_subarray_with_sum_k.cpp) |

---

## Arrays — Medium

| # | Problem | Approach | TC | SC | Solution |
|---|---------|----------|----|----|----------|
| 1 | Two Sum | HashMap | O(n) | O(n) | [Link](Arrays/medium/two_sum.cpp) |
| 2 | Sort Array of 0's, 1's and 2's | Dutch National Flag | O(n) | O(1) | [Link](Arrays/medium/sort_0s_1s_2s.cpp) |
| 3 | Majority Element (n/2) | Moore's Voting | O(2n) | O(1) | [Link](Arrays/medium/majority_element.cpp) |
| 4 | Maximum Subarray Sum | Kadane's Algorithm | O(n) | O(1) | [Link](Arrays/medium/max_subarray_sum.cpp) |
| 5 | Best Time to Buy and Sell Stock | Single Pass | O(n) | O(1) | [Link](Arrays/medium/buy_and_sell_stock.cpp) |
| 6 | Rearrange Array Elements by Sign | Separate & Merge | O(n) | O(n) | [Link](Arrays/medium/rearrange_by_sign.cpp) |
| 7 | Next Permutation | In-place algorithm | O(n) | O(1) | [Link](Arrays/medium/next_permutation.cpp) |
| 8 | Leaders in an Array | Traverse from Right | O(n) | O(n) | [Link](Arrays/medium/leaders_in_array.cpp) |
| 9 | Longest Consecutive Sequence | — | — | — | — |
| 10 | Set Matrix Zeros | — | — | — | — |
| 11 | Rotate Image by 90 Degrees | — | — | — | — |
| 12 | Spiral Traversal of Matrix | — | — | — | — |
| 13 | Count Subarrays with Given Sum | — | — | — | — |
| 14 | Pascal's Triangle | — | — | — | — |

---

## 📁 Folder Structure

```
Striver-A2Z-DSA-sheet/
├── README.md
├── .gitignore
└── Arrays/
    ├── easy/    (14 problems ✅)
    └── medium/  (8 / 14 solved)
```

## 🔗 Resources

- [Striver's A2Z DSA Sheet](https://takeuforward.org/dsa/strivers-a2z-sheet-learn-dsa-a-to-z)
- [Striver's YouTube Channel](https://www.youtube.com/@takeUforward)

## ⭐ About

This repo is meant to help others who are following Striver's A2Z sheet. Each solution uses the `class Solution` format (same as the solution tab on the website) so you can directly understand and use the code.

For my raw practice code with all approaches (brute → better → optimal), check out my [DSA-Practice](https://github.com/Dhami-r/DSA-Practice) repo.
