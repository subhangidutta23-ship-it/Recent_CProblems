// Binary search algorithm to find the minimum number of bananas needed to feed K monkeys in H hours
#include <stdio.h>
int minEatingValue(int bunches[], int n, int h)
{
    int N, H;
    printf("Enter the number of monkeys (N) and hours (H): ");
    scanf("%d %d", &N, &H);
    int low = 1, high = N, mid;
    while (low < high)
    {
        mid = (low + high) / 2;
        int hoursNeeded = 0;
        for (int i = 0; i < N; i++)
        {
            hoursNeeded += (mid + i - 1) / mid; // Calculate hours needed for each monkey
        }
        if (hoursNeeded <= H)
        {
            high = mid; // Try to find a smaller number of bananas
        }
        else
        {
            low = mid + 1; // Need more bananas
        }
    }
    printf("Minimum number of bananas needed: %d\n", low);
    return 0;
}