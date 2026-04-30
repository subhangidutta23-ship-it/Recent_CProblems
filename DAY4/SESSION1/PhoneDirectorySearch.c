#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Renamed the struct for clarity; PhoneBook is now the type name
typedef struct {
    char name[500];
    char phone[20]; // Changed to string to handle large numbers/leading zeros
} PhoneBook;

// Binary search implementation (O(log N))
int binarySearch(PhoneBook p[], int n, char key[]) {
    int low = 0;
    int high = n - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;
        int res = strcmp(key, p[mid].name);

        // If name matches
        if (res == 0) {
            return mid;
        }
        // If key is lexicographically greater, ignore left half
        if (res > 0) {
            low = mid + 1;
        }
        // If key is lexicographically smaller, ignore right half
        else {
            high = mid - 1;
        }
    }
    return -1; // Not found
}

int main() {
    int n, q;

    // Get number of entries
    if (scanf("%d", &n) != 1) return 0;
    PhoneBook p[n];

    // Input the sorted directory
    for (int i = 0; i < n; i++) {
        scanf("%s %s", p[i].name, p[i].phone);
    }

    // Get number of queries
    if (scanf("%d", &q) != 1) return 0;

    char queryName[500];
    for (int i = 0; i < q; i++) {
        scanf("%s", queryName);
        
        int resultIndex = binarySearch(p, n, queryName);

        if (resultIndex != -1) {
            printf("FOUND: %s %s\n", p[resultIndex].name, p[resultIndex].phone);
        } else {
            printf("NOT FOUND: %s\n", queryName);
        }
    }

    return 0;
}