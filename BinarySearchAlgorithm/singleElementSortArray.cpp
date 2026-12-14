// ****
// Leetcode Problem 540: Single Element in a Sorted Array  'MEDIUM'
// Your are given a sorted array consisting of only integers where every element appears exactly twice, except for one element which appears exactly once.
// Find this single element that appears only once.
// Return the single element that appears only once.
// Your solution should run in O(log n) time and O(1) space.
// Example 1:
// Input: nums = [1,1,2,3,3,4,4,8,8]
// Output: 2
// ****
#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return nums[0]; // If there's only one element, return it

        int left = 0,
        right = n - 1;
        while (left <= right) {
            int mid = left + (right - left) / 2;
