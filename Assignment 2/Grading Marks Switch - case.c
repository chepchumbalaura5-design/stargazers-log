#include <stdio.h>

int main() {
    int n, i;
    int regNo, marks;
    int category;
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

        // Convert marks into a category
        category = marks / 10;

        switch (category) {
            case 10:
            case 9:
            case 8:
            case 7:
                grade = 'A';
                break;

            case 6:
                grade = 'B';
                break;

            case 5:
                grade = 'C';
                break;

            case 4:
                grade = 'D';
                break;

            default:
                grade = 'F';
        }

        printf("\n----------------------------\n");
        printf("     STUDENT INFORMATION\n");
        printf("----------------------------\n");
        printf("Registration No: %d\n", regNo);
        printf("Name: %s\n", name);
        printf("Marks: %d\n", marks);
        printf("Grade: %c\n", grade);

        // Switch for PASS/FAIL
        switch (marks / 40) {
            case 0:
                printf("Status: FAIL\n");
                break;

            default:
                printf("Status: PASS\n");
        }

        printf("----------------------------\n");
    }

    return 0;
}
