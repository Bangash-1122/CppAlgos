#include <iostream>
#include <vector>

using namespace std;

bool isValid(vector<int>& arr, int n, int m, int maxAllowedPages) {
    int studentCount = 1, pages= 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] > maxAllowedPages) {
            return false; // A single book has more pages than allowed
        }
