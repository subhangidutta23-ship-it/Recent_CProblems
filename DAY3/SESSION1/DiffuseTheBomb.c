// ********************************************
// Modular Arithmetic for rotation of an array
// Sliding Window concept - 2 pointer method
// Prefix Sum - Cumulative sum of an array
// Circular Array - An array that wraps around upon reaching the end
// variables: k, N
// ********************************************

#include<stdio.h>

int main() {
    int N, k;
    printf("Enter the N & K values: ");
    scanf("%d", &N);
    scanf("%d", &k);
    int code[N], result[N];
    
    for(int i = 0; i < N; i++) {
        scanf("%d", &code[i]);
    }
    if(k == 0) {
        for(int i = 0; i < N; i++) {
            result[i] = 0;
        }
    }

    if(k > 0) {
        for(int i = 0; i < N; i++) {
            int sum = 0;

            for(int j = 1; j <= k; j++) {
                sum += code[(i + j) % N];
            }
            result[i] = sum;
        }
    }

    if(k < 0) {
        k = -k;
        int temp[2 * N];
        for(int i = 0; i < 2 * N; i++) {
            temp[i] = code[i % N];
            // 5 7 1 4 5 7 1 4
        }

        int prefixSum[2 * N];
        prefixSum[0] = temp[0];

        for(int i = 1; i < 2 * N; i++) {
            prefixSum[i] = prefixSum[i - 1] + temp[i];
        }

        for(int i = 0; i < N; i++) {
            int left = i + N - k;
            int right = i + N - 1;

            if(left == 0) {
                result[i] = prefixSum[right];
            } else {
                result[i] = prefixSum[right] - prefixSum[left - 1];
            }
        }
    }
    for(int i = 0; i < N; i++) {
        printf("%d ", result[i]);
    }

    return 0;
}