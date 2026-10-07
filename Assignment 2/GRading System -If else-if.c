#include<stdio.h>

int main() {
    int n, i;
    int regNo, marks;
    char name[30], grade;

    printf("Enter number of students: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {

        printf("\nEnter Registration No: ");
        scanf("%d", &regNo);

        printf("Enter Name: ");
        scanf("%s", name);

        printf("Enter Marks: ");
        scanf("%d", &marks);

        if (marks >= 70)
            grade = 'A';
        else if (marks >= 60)
            grade = 'B';
        else if (marks >= 50)
            grade = 'C';
        else if (marks >= 40)
            grade = 'D';
        else
            grade = 'F';

        printf("\n----------------------------\n");
        printf("     STUDENT INFORMATION\n");
        printf("----------------------------\n");
        printf("Registration No: %d\n", regNo);
        printf("Name: %s\n", name);
        printf("Marks: %d\n", marks);
        printf("Grade: %c\n", grade);

        if (marks >= 40)
            printf("Status: PASS\n");
        else
            printf("Status: FAIL\n");

        printf("----------------------------\n");
    }

    return 0;
}



