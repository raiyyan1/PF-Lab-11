#include <stdio.h>

struct Patient {
    char name[50];
    int age;
    char bloodType[5];
    int patientID;
    char diagnosis[100];
};

void displayAll(struct Patient p[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%s %d %s %d %s\n", p[i].name, p[i].age, p[i].bloodType, p[i].patientID, p[i].diagnosis);
    }
}

void searchByID(struct Patient p[], int n, int id) {
    for (int i = 0; i < n; i++) {
        if (p[i].patientID == id) {
            printf("%s %d %s %d %s\n", p[i].name, p[i].age, p[i].bloodType, p[i].patientID, p[i].diagnosis);
            return;
        }
    }
    printf("Patient not found\n");
}

int main() {
    struct Patient patients[5];
    for (int i = 0; i < 5; i++) {
        scanf("%49s %d %4s %d %99s", patients[i].name, &patients[i].age, patients[i].bloodType, &patients[i].patientID, patients[i].diagnosis);
    }
    displayAll(patients, 5);
    int searchId;
    scanf("%d", &searchId);
    searchByID(patients, 5, searchId);
    return 0;
}
