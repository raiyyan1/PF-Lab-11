#include <stdio.h>

struct Order {
    int orderID;
    char customerName[50];
    char productName[50];
    int quantity;
    float unitPrice;
    char status[20];
};

float computeTotal(struct Order o) {
    return o.quantity * o.unitPrice;
}

int my_strcmp(char *s1, char *s2) {
    while (*s1 && (*s1 == *s2)) {
        s1++;
        s2++;
    }
    return *(unsigned char *)s1 - *(unsigned char *)s2;
}

void filterByStatus(struct Order orders[], int n, char *status) {
    for (int i = 0; i < n; i++) {
        if (my_strcmp(orders[i].status, status) == 0) {
            printf("%d %s %s %d %.2f %s\n", orders[i].orderID, orders[i].customerName, orders[i].productName, orders[i].quantity, orders[i].unitPrice, orders[i].status);
        }
    }
}

int main() {
    struct Order orders[4];
    for (int i = 0; i < 4; i++) {
        scanf("%d %49s %49s %d %f %19s", &orders[i].orderID, orders[i].customerName, orders[i].productName, &orders[i].quantity, &orders[i].unitPrice, orders[i].status);
    }
    for (int i = 0; i < 4; i++) {
        printf("%.2f\n", computeTotal(orders[i]));
    }
    char searchStatus[20];
    scanf("%19s", searchStatus);
    filterByStatus(orders, 4, searchStatus);
    return 0;
}
