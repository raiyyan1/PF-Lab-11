#include <stdio.h>

int countWays(int n) {
    if (n == 0 || n == 1) return 1;
    return countWays(n - 1) + countWays(n - 2);
}

void printPaths(int current, int target, int path[], int len) {
    if (current == target) {
        for (int i = 0; i < len; i++) {
            printf("%d", path[i]);
            if (i < len - 1) printf("+");
        }
        printf("\n");
        return;
    }
    if (current > target) return;

    path[len] = 1;
    printPaths(current + 1, target, path, len + 1);

    path[len] = 2;
    printPaths(current + 2, target, path, len + 1);
}

int main() {
    int n;
    scanf("%d", &n);
    if (n >= 1 && n <= 15) {
        printf("%d\n", countWays(n));
        int path[15];
        printPaths(0, n, path, 0);
    }
    return 0;
}
