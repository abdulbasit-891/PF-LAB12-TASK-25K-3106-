#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char name[100];
    int marks;
} Student;

int main() {
    int i,n;
    printf("Enter the number of students: ");
    scanf("%d", &n);
    getchar(); // consume newline

    if (n <= 0) {
        printf("Invalid number of students.\n");
        return 1;
    }

    Student *students = (Student *)malloc(n * sizeof(Student));
    if (!students) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter name of student %d: ", i + 1);
        fgets(students[i].name, sizeof(students[i].name), stdin);
        students[i].name[strcspn(students[i].name, "\n")] = '\0';

        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &students[i].marks);
        getchar();
    }

    printf("\nStudents scoring more than 75:\n");
    for (i = 0; i < n; i++) {
        if (students[i].marks > 75) {
            printf("Name: %s, Marks: %d\n", students[i].name, students[i].marks);
        }
    }

    free(students);
    return 0;
}
