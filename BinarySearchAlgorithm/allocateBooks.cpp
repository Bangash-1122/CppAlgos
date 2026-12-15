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

    int ans = -1;
    int st = 0, end = sum; //range of possible ans

    while (st <= end) {  // O(logN * n)
        int  mid = st + (end - st) / 2; //mid is the max number of pages a student can read

        if (isValid(arr, n, m, mid)) {
            ans = mid;
            end = mid - 1; //try to find a smaller max number of pages
        } else {
            st = mid + 1; //increase the max number of pages
        }
    }

    return ans;
};

int main() {
    vector<int> arr = {15, 17, 20}; // 32
    int n = 4, m = 2;

    cout << allocateBooks(arr, n, m) << endl;
    return 0;
}

// the ans is 32 Time Complexity O(kogN * n);
