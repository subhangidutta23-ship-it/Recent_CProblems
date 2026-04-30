// Substring = Continuous
// Subsequence = Not continuous
// ********************************************
// Sliding Window
// ********************************************

#include<stdio.h>
#include<string.h>
#include<ctype.h>

int findUniqueSubstringOfSize3(char s[]) {
    int n = strlen(s);
    int count = 0;

    if(n < 3) {
        return 0;
    }

    for(int i = 0; i <= n - 3; i++) {
        char a = s[i];
        char b = s[i + 1];
        char c = s[i + 2];
        if(a != b && a != c && b != c) {
            count++;
        }
    }
    return count;
}
int main() {
    char s[1000];
    printf("Enter the string\n");
    scanf("%s", s);
    printf("%d", findUniqueSubstringOfSize3(s));
}