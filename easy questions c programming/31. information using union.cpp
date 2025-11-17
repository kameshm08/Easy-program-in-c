#include <stdio.h>

union Student {
    int rollno;
    char name[50];
    float marks;
};

int main() {
    int n, i;

    printf("Enter No.Students: ");
    scanf("%d", &n);

    union Student roll[n], sname[n], mark[n];

    for (i = 0; i < n; i++) {
        printf("Enter student %d Roll No., Name, Marks: ", i + 1);

        scanf("%d", &roll[i].rollno);
        scanf("%s", sname[i].name);
        scanf("%f", &mark[i].marks);
    }

    for (i = 0; i < n; i++) {
        printf("\nStudent %d details:\n", i + 1);
        printf("Roll no.: %d\n", roll[i].rollno);
        printf("Name: %s\n", sname[i].name);
        printf("Marks: %.2f\n", mark[i].marks);
    }

    return 0;
}
