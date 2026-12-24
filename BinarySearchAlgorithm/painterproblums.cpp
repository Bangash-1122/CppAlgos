// *****
// LeedCode: 410 Split Array Largest Sum - Painter's Partition Problem "Hard"
// Given an array of integers arr[] of size n and an integer m, the task is to divide the array into m subarrays such that the maximum sum of any subarray is minimized. 
// This problem is also known as the Painter's Partition Problem, where each element in the array represents the time required to paint a board, and we have m painters available to paint these boards. The goal is to find the minimum time required to paint all boards when painters work simultaneously.
// ****

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Check whether all boards can be painted
// by m painters within maxAllowedTime.
// Time Complexity: O(n)
bool isPossible(const vector<int>& arr, int n,
                int m, long long maxAllowedTime) {

    int painterCount = 1;
    long long time = 0;

    // Traverse all boards
    for (int i = 0; i < n; i++) {

        // Check whether the current painter
        // can paint the next board
        if (time + arr[i] <= maxAllowedTime) {
            time += arr[i];
        }
        else {
            // Assign the board to a new painter
            painterCount++;

            // Start the workload of the new painter
            time = arr[i];

            // If more than m painters are required,
            // the current maximum time is not possible
            if (painterCount > m) {
                return false;
            }
        }
    }

    // Check whether the required number of
    // painters is within the available limit
    return painterCount <= m;
}


// Find the minimum possible painting time
// using Binary Search on Answer.
long long minTimeToPaint(const vector<int>& arr,
                        int n, int m) {

    long long sum = 0;
    long long maxVal = 0;

    // Calculate the total painting time
    // and find the largest individual board
    for (int i = 0; i < n; i++) {
        sum += arr[i];
        maxVal = max(maxVal, (long long)arr[i]);
    }

    // Minimum possible time: largest board
    // Maximum possible time: sum of all boards
    long long st = maxVal;
    long long end = sum;
    long long ans = -1;

    // Apply binary search
    while (st <= end) {

        // Calculate the middle value safely
        long long mid = st + (end - st) / 2;

        // Check whether painting is possible
        // within mid amount of time
        if (isPossible(arr, n, m, mid)) {

            // Store the current possible answer
            ans = mid;

            // Search the left half for a smaller time
            end = mid - 1;
        }
        else {

            // Current time is insufficient
            // Search the right half for a larger time
            st = mid + 1;
        }
    }

    // Return the minimum possible painting time
    return ans;
};


int main() {

    // Painting time required for each board
    vector<int> arr = {10, 20, 30, 40};

    int n = arr.size();  // Number of boards
    int m = 2;           // Number of painters

    cout << "Minimum time required to paint all boards: " << minTimeToPaint(arr, n, m) << endl;

    return 0;
};



// 4. Visual explanation
// Input: arr = {10, 20, 30, 40}, m = 2
// Optimal board distribution10

// 20

// 30

// 40


// Painter 1
// 60 units
// 10 + 20 + 30
// Painter 2
// 40 units
// 40

// Minimum completion timemax(60, 40) = 60

// Both painters work simultaneously. Therefore, the total completion time is determined by the painter with the largest workload.
// 5. Binary search dry run
// We calculate the search range:
// - st = max(arr) = 40
// - end = sum(arr) = 100
// Start	End	Mid	Painters required	Possible?
// 40	100	70	2	Yes
// 40	69	54	3	No
// 55	69	62	2	Yes
// 55	61	58	3	No
// 59	61	60	2	Yes
// 59	59	59	3	No
// Final answer: 60
// 6. Time and space complexity
// Operation	Complexity
// Calculate sum and maximum	O(n)
// isPossible()	O(n)
// Binary search	O(log S)
// Overall time complexity	O(n log S)
// Auxiliary space complexity	O(1)
// Here, S represents the sum of all board lengths.
