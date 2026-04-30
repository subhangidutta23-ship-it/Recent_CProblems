#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main() {
    char password[100];
    printf("Enter the password: ");
    scanf("%s", password);
    int length = strlen(password);
    int lowerCase = 0, upperCase = 0; 
    int digit = 0, isSpecial = 0;

    for(int i = 0; password[i] != '\0'; i++) {
        if(isupper(password[i])) {
            upperCase = 1;
        } else if(islower(password[i])) {
            lowerCase = 1;
        } else if(isdigit(password[i])) {
            digit = 1;
        } else if(password[i] == '@' || password[i] == '#' || password[i] == '$' || password[i] == '%' || password[i] == '&') {
            isSpecial = 1;
        }
    }

    if(length < 8) {
        printf("The password must be at least 8 characters long");
    } else if(lowerCase && upperCase && digit && isSpecial) {
        printf("STRONG PASSWORD");
    } else {
        printf("Invalid");
    }

    return 0;
}