#include<stdio.h>
int main()
{
    int N;
    printf("Enter the N value: ");
    scanf("%d",&N);
    int arr[N];
    for(int i=0;i<N;i++)
    {
        scanf("%d",&arr[i]);
    }
    int count = 0, maxCount = 0;
    for(int i=0;i<N;i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
    return 0;
} 