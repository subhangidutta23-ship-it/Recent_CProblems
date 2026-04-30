#include<stdio.h>
#include<stdlib.h>  
#include<ctype.h>

int *finalPrices(int *prices, int pricesSize, int *returnSize) {
    int *ans = (int *)malloc(sizeof(int) * pricesSize);

    int stack[500];
    int top = -1;

    for(int i = 0; i < pricesSize; i++) {
        while(top != -1 && prices[stack[top]] >= prices[i]) {
            int index = stack[top--];
            ans[index] = prices[index] - prices[i];
        }

        stack[++top] = i;
    }
    *returnSize = pricesSize;
    return ans;
}
int main() {
    int n;
    printf("%d", &n);
    scanf("%d", &n);
    int prices[n];

    for(int i = 0; i < n; i++) {
        scanf("%d", &prices[i]);
    }
    int returnSize;
    return 0;

}