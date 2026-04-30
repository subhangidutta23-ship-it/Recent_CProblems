// Recursion Algorithm -> Fibonacci Series
// Climbing Stairs

#include<stdio.h>
int ClimbingStairs(int n) {
    if(n == 0 || n == 1) {
        return 1;
    }
    return ClimbingStairs(n - 1) + ClimbingStairs(n - 2);
}

int main() {
    int n = 4;
    printf("%d", ClimbingStairs(n));
    return 0;
}