#include<stdio.h>
#include<stdlib.h>  
#include<string.h>

// Renamed the struct for clarity; BusSeat is now the type name
typedef struct {
    char busNumber[20];
    int availableSeats;
} BusSeat;

// Binary search implementation (O(log N))
int binarySearch(BusSeat b[], int n, char key[]) {
    int low = 0;
    int high = n - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;
        int res = strcmp(key, b[mid].busNumber);

        // If bus number matches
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

    // Get number of bus entries
    if (scanf("%d", &n) != 1) return 0;
    BusSeat b[n];

    // Input the sorted bus seat availability
    for (int i = 0; i < n; i++) {
        scanf("%s %d", b[i].busNumber, &b[i].availableSeats);
    }

    // Get number of queries
    if (scanf("%d", &q) != 1) return 0;

    char queryBusNumber[20];
    for (int i = 0; i < q; i++) {
        scanf("%s", queryBusNumber);
        
        int resultIndex = binarySearch(b, n, queryBusNumber);

        if (resultIndex != -1) {
            printf("AVAILABLE SEATS: %s %d\n", b[resultIndex].busNumber, b[resultIndex].availableSeats);
        } else {
            printf("NOT FOUND: %s\n", queryBusNumber);
        }
    }

    return 0;
}
