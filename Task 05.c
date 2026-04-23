#include <stdio.h>

struct Department {
    char deptCode[10];
    char deptName[50];
};

struct Course {
    char courseCode[10];
    char courseName[60];
    int creditHours;
    struct Department dept;
};

int my_strcmp(char *s1, char *s2) {
    while (*s1 && (*s1 == *s2)) {
        s1++;
        s2++;
    }
    return *(unsigned char *)s1 - *(unsigned char *)s2;
}

void printByDept(struct Course c[], int n, char *code) {
    for (int i = 0; i < n; i++) {
        if (my_strcmp(c[i].dept.deptCode, code) == 0) {
            printf("%s %s %d %s\n", c[i].courseCode, c[i].courseName, c[i].creditHours, c[i].dept.deptName);
        }
    }
}

int main() {
    struct Course courses[3];
    for (int i = 0; i < 3; i++) {
        scanf("%9s %59s %d %9s %49s", courses[i].courseCode, courses[i].courseName, &courses[i].creditHours, courses[i].dept.deptCode, courses[i].dept.deptName);
    }
    for (int i = 0; i < 3; i++) {
        printf("%s %s %d %s %s\n", courses[i].courseCode, courses[i].courseName, courses[i].creditHours, courses[i].dept.deptCode, courses[i].dept.deptName);
    }
    char searchCode[10];
    scanf("%9s", searchCode);
    printByDept(courses, 3, searchCode);
    return 0;
}
