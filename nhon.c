#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>

struct studentinfo {
    char name[100];
    int age;
    float gpa;
};

typedef struct studentinfo sv;

void input(sv *s) {
    printf("Enter name: ");
    scanf(" %[^\n]s", s->name);
    printf("Enter age: ");
    scanf("%d", &s->age);
    printf("Enter GPA: ");
    scanf("%f", &s->gpa);
}

void output(sv *s) {
    printf("Name: %s\n", s->name);
    printf("Age: %d\n", s->age);
    printf("GPA: %.2f\n", s->gpa);
}

int main() {
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);
    sv a[n];
    for(int i = 0; i < n; i++) {
        printf("Enter information for student %d:\n", i + 1);
        input(&a[i]);
    }
    for(int i = 0; i < n; i++) {
        printf("Information for student %d:\n", i + 1);
        output(&a[i]);
    }
    return 0;
}