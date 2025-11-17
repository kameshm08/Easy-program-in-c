#include <stdio.h>
#include <string.h>

// Union for student data
union Student {
    int rollno;
    char name[50];
    float marks;
};

int main() {
    int n;

    printf("Enter No.Students: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        union Student s;

        printf("Enter student %d Roll No., name, Marks: ", i);

        scanf("%d", &s.rollno);
        printf("Student %d Roll no.: %d\n", i, s.rollno);

        scanf("%s", s.name);
        printf("Student %d Name: %s\n", i, s.name);

        scanf("%f", &s.marks);
        printf("Student %d Marks: %.2f\n", i, s.marks);

        printf("\n");
    }

    return 0;
}
