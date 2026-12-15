#include <iostream>
#include <vector>

using namespace std;

bool isValid(vector<int>& arr, int n, int m, int maxAllowedPages) {
    int studentCount = 1, pages= 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] > maxAllowedPages) {
            return false; // A single book has more pages than allowed
        }

        if (pages + arr[i] > maxAllowedPages) {
            studentCount++; // Allocate to next student
            pages = arr[i]; // Reset pages for the new student

        } else {
            pages += arr[i]; // Continue allocating to the current student
        }
    }

    return studentCount > m ? false : true; // Check if the number of students used is within the limit
};

int allocateBooks(vector<int>& arr, int n, int m) {   //O(logN * n)
    if(m > n) return -1; //more students than books

    int sum = 0;
    for (int i = 0; i < n; i++) { //O(n)
        sum += arr[i];
    }
