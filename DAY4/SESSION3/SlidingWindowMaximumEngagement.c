// **************************************************
// Sliding Window 2.o - problem with the fixed size
// **************************************************

#include<stdio.h>
#include<stdlib.h>

int main() {
    int N, K;
    int arr[N];

    printf("Enter the number: ");
    scanf("%d %d", &N, &K);

    if(N <= 0 || K <= 0 || K > N) {
        printf("INVALID");
        return 0;
    }

    for(int i = 0; i < N; i++) {
        scanf("%d", &arr[i]);
    }
    long sum = 0;

    for(int i = 0; i < N; i++) {
        sum += arr[i];
    }

    long maxsum = sum;
    int start = 0;

    // Sliding Window

    for(int i = 0; i < N; i++) {
        sum = sum - arr[i - K] + arr[i];

        if(sum > maxsum) {
            maxsum = sum;
            start = i - K + 1;
        }
    }

    double avg =  
}