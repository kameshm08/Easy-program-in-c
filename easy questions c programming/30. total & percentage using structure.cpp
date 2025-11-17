#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float m1, m2, m3;
};

int main() {
    struct Student s;
    float total, per;

    printf("Enter RollNo: ");
    scanf("%d", &s.roll);

    printf("Enter Name: ");
    scanf("%s", s.name);

    printf("Enter three sub marks: ");
    scanf("%f %f %f", &s.m1, &s.m2, &s.m3);

    total = s.m1 + s.m2 + s.m3;
    per = total / 3;

    printf("rollno=%d\n", s.roll);
    printf("Name=%s\n", s.name);
    printf("m1=%.0f m2=%.0f m3=%.0f\n", s.m1, s.m2, s.m3);
    printf("total=%.0f\n", total);
    printf("per=%f\n", per);

    return 0;
} 
