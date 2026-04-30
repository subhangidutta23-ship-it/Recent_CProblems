// We can do with Bubble Sort
// But here we are using Comparator
// Brute Force Approach

#include<stdio.h>
#include<stdlib.h>

int comparator(const void *a, const void *b) {
    return (*(int *)b - *(int *)a);     // Descending order Comparator
}

int thirdMax(int nums[], int n) {
    qsort(nums, n, sizeof(int), comparator);
    int count = 1;

    for(int i = 1; i < n; i++) {
        if(nums[i] != nums[i - 1]) {
            count++;

            if(count == 3) {
                return nums[i];
            }
        }
    }
    return nums[0];
}

int main() {
    int N;
    printf("Enter the number: ");
    scanf("%d", &N);
    int nums[N];
    for(int i = 0; i < N; i++) {
        scanf("%d", &nums[i]);
    }
    printf("%d", thirdMax(nums, N));
}