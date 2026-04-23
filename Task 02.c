#include <stdio.h>

int countUpper(char *str) {
    if (*str == '\0') return 0;
    int isUpper = (*str >= 'A' && *str <= 'Z') ? 1 : 0;
    return isUpper + countUpper(str + 1);
}

int countDigits(char *str) {
    if (*str == '\0') return 0;
    int isDigit = (*str >= '0' && *str <= '9') ? 1 : 0;
    return isDigit + countDigits(str + 1);
}

int main() {
    char password[100];
    scanf("%99s", password);
    printf("%d\n", countUpper(password));
    printf("%d\n", countDigits(password));
    return 0;
}
