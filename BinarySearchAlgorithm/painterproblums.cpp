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

