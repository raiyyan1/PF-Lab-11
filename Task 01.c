#include <stdio.h>

int floorPower(int n) {
    if (n == 1) return 100;
    return 2 * floorPower(n - 1);
}

int totalPower(int floors) {
    if (floors == 1) return 100;
    return floorPower(floors) + totalPower(floors - 1);
}

int main() {
    int floors;
    scanf("%d", &floors);
    printf("%d\n", totalPower(floors));
    return 0;
}
