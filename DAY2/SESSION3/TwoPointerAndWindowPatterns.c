#include <stdio.h>
int main()
{
    int n, b;
    scanf("%d %d", &n, &b);
    int prices[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &prices[i]);
    }
    int left = 0;
    int right = n - 1;
    int found = 0;
    while (left < right)
    {
        int sum = prices[left] + prices[right];
        if (sum == b)
        {
            printf("PAIR FOUND: %d %d", prices[left], prices[right]);
            found = 1;
            break;
        }
        else if (sum < b)
        {
            left++;
        }
        else
        {
            right--;
        }
    }
    if (!found)
    {
        printf("NO PAIR FOUND!!");
    }

    return 0;
}