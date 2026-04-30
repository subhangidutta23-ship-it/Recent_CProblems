// Optimal Approach - Binary Search
// Using Comparator we can sort easily

#include<stdio.h>
#include<stdlib.h>

int compare(const void *a, const void *b) {
    return (*(int *)a - *(int *)b);     // Ascending order
}

int thirdMax(int nums[], int n) {
    qsort(nums, n, sizeof(int), compare);

    int unique[n];
    int k = 0;  // heap

    unique[k++] = nums[0];      // Post Increment -> value stored in unique[0]
    for(int i = 1; i < n; i++) {
        if(nums[i] != nums[i + 1]) {
            unique[k++] = nums[i];     
        }
    }

    if(k < 3) {
        return unique[k - 1];
    }

    // Binary Search

    int low = 0, high = k - 1;
    int target = k - 3;     // [1, 2, 3] -> 1 (k - 3)

    while(low <= high) {
        int mid = (low + high) / 2;

        if(mid == target) {
            return unique[mid];
        }
        else if(mid < target) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }
    return -1;
}

int main() {
    int n;
    printf("Enter the number n: ");
    scanf("%d", &n);
    int nums[n];
    for(int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }
    printf("%d", thirdMax(nums, n));
}