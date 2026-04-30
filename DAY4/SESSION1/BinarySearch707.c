#include <stdio.h>

/**
 * Performs a binary search on a sorted integer array.
 * Returns the 0-based index if found, otherwise returns -1.
 * Time Complexity: O(log n)
 */
int binarySearch(int nums[], int n, int target) {
    int low = 0;
    int high = n - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (nums[mid] == target) {
            return mid; // Target found
        } else if (nums[mid] < target) {
            low = mid + 1; // Target is in the right half
        } else {
            high = mid - 1; // Target is in the left half
        }
    }
    return -1; // Target does not exist
}

int main() {
    int n, target;

    // Input N (number of elements) and target element
    if (scanf("%d %d", &n, &target) != 2) return 0;

    int nums[n];

    // Input the sorted array elements
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    // Perform search and print result
    int result = binarySearch(nums, n, target);
    printf("%d\n", result);

    return 0;
}