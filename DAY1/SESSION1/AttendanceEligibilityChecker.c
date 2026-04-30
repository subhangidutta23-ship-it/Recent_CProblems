#include<stdio.h>
int main() {
    int n;
    printf("Enter the number of Students: ");
    scanf("%d", &n);

    char name[50];
    int attendance, total;
    float percentage;
    for(int i = 0; i < n; i++) {
        scanf("%s %d %d", name, &attendance, &total);
        percentage = (attendance *100) / (float)total;

        if(percentage >= 75.0) {
            printf("%s is eligible for the exam with attendance percentage: %.2f\n", name, percentage);
        } else {
            printf("%s is not eligible for the exam with attendance percentage: %.2f\n", name, percentage);
        }
    }
}