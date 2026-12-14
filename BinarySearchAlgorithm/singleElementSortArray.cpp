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


if (mid == 0 && nums[mid] != nums[mid]) return nums[mid]; // The single element is at the beginning
            if (mid == n - 1 && nums[mid] != nums[mid - 1]) return nums[mid]; // The single element is at the end

            if(nums[mid -1] != nums[mid] && nums[mid] != nums[mid + 1]) return nums[mid]; // The single element is found

        if(mid % 2 == 0) {
            if(nums[mid -1] == nums[mid]) {
                right = mid - 1; // The single element is in the left half
            } else {
                left = mid + 1; // The single element is in the right half
            }
        } else {
                if(nums[mid -1] == nums[mid]) {
                    left = mid + 1; // The single element is in the right half
                } else {
                    right = mid - 1; // The single element is in the left half
                }
        }
        }
        return nums[left]; // The single element is found
    }
};

int main() {
    return 0;
}
