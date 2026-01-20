#include <stdio.h>

int main() {
    int totalStudents;
    int studentNumber;
    int grade;
    int i;

    printf("How many students: ");
    scanf("%d", &totalStudents);

    int grades[totalStudents];

    for (i = 0; i < totalStudents; i++) {
        grades[i] = -1;
    }

    studentNumber = -1;
    while (studentNumber != 0) {
        printf("Enter the student number (1 - %d) or 0 to stop: ", totalStudents);
        scanf("%d", &studentNumber);

        if (studentNumber >= 1 && studentNumber <= totalStudents) {
            grade = -2;

            while (grade < -1 || grade > 5) {
                printf("Enter grade (0-5) for student %d or -1 to cancel: ");
                scanf("%d", &grade);

                if (grade < -1 || grade > 5) {
                    printf("Invalid grade.\n");
                }
            }

            grades[studentNumber - 1] = grade;
        }
        else if (studentNumber != 0) {
            printf("Invalid student number.\n");
        }
    }

    printf("\n%10s %10s\n", "Student", "Grade");
    for (i = 0; i < totalStudents; i++) {
        if (grades[i] == -1) {
            printf("%10d %10s\n", i + 1, "N/A");
        } else {
            printf("%10d %10d\n", i + 1, grades[i]);
        }
    }
}