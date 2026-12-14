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

        // Base case: Array contains only one element
        if (n == 1) return nums[0];

        // Initialize binary search boundaries
        int left = 0, right = n - 1;

        while (left <= right) {

            // Calculate the middle index
            int mid = left + (right - left) / 2;

            // Handle the first index
            if (mid == 0) {
                if (nums[mid] != nums[mid + 1])
                    return nums[mid];

                left = mid + 1;
                continue;
            }

            // Handle the last index
            if (mid == n - 1) {
                if (nums[mid] != nums[mid - 1])
                    return nums[mid];

                right = mid - 1;
                continue;
            }

            // Check whether the middle element is unique
            if (nums[mid - 1] != nums[mid] &&
                nums[mid] != nums[mid + 1])
                return nums[mid];

            // Case 1: Middle index is even
            if (mid % 2 == 0) {

                if (nums[mid - 1] == nums[mid]) {

                    // Pairing pattern is broken
                    // Search in the left half
                    right = mid - 1;

                } else {

                    // Pairing pattern is correct
                    // Search in the right half
                    left = mid + 1;
                }

            } else {

                // Case 2: Middle index is odd
                if (nums[mid - 1] == nums[mid]) {

                    // Pairing pattern is correct
                    // Search in the right half
                    left = mid + 1;

                } else {

                    // Pairing pattern is broken
                    // Search in the left half
                    right = mid - 1;
                }
            }
        }

        // Unreachable for valid problem inputs
        return -1;
    }
};

int main() {

    vector<int> nums = {1, 1, 2, 3, 3, 4, 4, 8, 8};

    Solution obj;

    cout << "Output: " << obj.singleNonDuplicate(nums) << endl;

    return 0;
}

// Expected output
// Output: 2


// Your logic
// Condition	Search direction
// Even mid and previous element is equal	Left half
// Even mid and previous element is not equal	Right half
// Odd mid and previous element is equal	Right half
// Odd mid and previous element is not equal	Left half
// Both neighboring elements are different	Return nums[mid]

// The pairing pattern changes after the unique element, allowing your algorithm to eliminate half of the search space.
// Time and space complexity
// Time ComplexityO(log n)
// Binary Search


// Space ComplexityO(1)
// Constant Space



// Complexity	Value	Reason
// Best-case time	O(1)	Element found immediately
// Average-case time	O(log n)	Search space is divided
// Worst-case time	O(log n)	Binary search continues until the element is found
// Auxiliary space	O(1)	Only constant variables are used

// Your original even/odd logic is preserved. I only corrected the boundary conditions, replaced the unsafe fallback return, and added comments and output. The expected output has been checked logically, not through compiler execution.
