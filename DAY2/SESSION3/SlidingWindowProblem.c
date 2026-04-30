// Important problem-solving technique
// Used to solve problems related to arrays and strings
#include <stdio.h>
int  longestWindow(int days[], int n, int K) {
    int left = 0, right = 0, maxLength = 0;
    for(right = 0; right < n; right++) {
        while (days[right] - days[left] > K) {
            left++;
        }
        int len = right - left + 1;
        if (len > maxLength) {
            maxLength = len;
        }
    }
    return maxLength;
}
int main() {
    int days[] = {1, 3, 5, 7, 9};
    int n = sizeof(days) / sizeof(days[0]);
    int K = 4;
    printf("Maximum length of subarray with difference <= %d: %d\n", K, longestWindow(days, n, K));
    return 0;
}