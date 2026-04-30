// Division and modulus operator to find the minimum number of notes required for a given amount of money. The program takes an amount (N) and an array of note denominations, then calculates how many notes of each denomination are needed to make up the amount.
// Greedy Algorithm and Top-to-Bottom Approach 
#include<stdio.h>
int main() {
    int N = 242;
    int arr[] = {100, 50, 20, 10, 5, 2, 1};
    int count = 0;
    printf("Enter data here");
    for(int i = 0; i < 7; i++) {
        count = count / arr[i];
        N = N % arr[i];
        printf("The Note = %d and requires = %d\n", arr[i], count);
    }
    return 0;
}