
#include <stdio.h>
#include <string.h>

struct Student {
    int roll;
    char name[50];
    float marks[5];
    float total;
    float percentage;
    char grade;
};

void addStudent(struct Student s[], int n);
void displayStudents(struct Student s[], int n);
void analyzePerformance(struct Student s[], int n);

int main() {
    struct Student s[50];
    int choice, n = 0;

    do {
        printf("\n===== STUDENT PERFORMANCE MANAGEMENT SYSTEM =====\n");
        printf("1. Add Student Details\n");
        printf("2. Display Student Details\n");
        printf("3. Analyze Student Performance\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Enter number of students: ");
                scanf("%d", &n);
                addStudent(s, n);
                break;

            case 2:
                displayStudents(s, n);
                break;

            case 3:
                analyzePerformance(s, n);
                break;

            case 4:
                printf("Exiting the program...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 4);

    return 0;
}

void addStudent(struct Student s[], int n) {
    int i, j;

    for(i = 0; i < n; i++) {
        printf("\nEnter details of Student %d\n", i + 1);

        printf("Enter Roll Number: ");
        scanf("%d", &s[i].roll);

        printf("Enter Name: ");
        scanf(" %[^\n]", s[i].name);

        s[i].total = 0;

        for(j = 0; j < 5; j++) {
            printf("Enter marks in Subject %d: ", j + 1);
            scanf("%f", &s[i].marks[j]);

            s[i].total += s[i].marks[j];
        }

        s[i].percentage = s[i].total / 5;

        if(s[i].percentage >= 90)
            s[i].grade = 'A';
        else if(s[i].percentage >= 80)
            s[i].grade = 'B';
        else if(s[i].percentage >= 70)
            s[i].grade = 'C';
        else if(s[i].percentage >= 60)
            s[i].grade = 'D';
        else if(s[i].percentage >= 40)
            s[i].grade = 'E';
        else
            s[i].grade = 'F';
    }

    printf("\nStudent details added successfully!\n");
}

void displayStudents(struct Student s[], int n) {
    int i;

    if(n == 0) {
        printf("\nNo student records available!\n");
        return;
    }

    printf("\n========== STUDENT DETAILS ==========\n");

    for(i = 0; i < n; i++) {
        printf("\nRoll Number: %d", s[i].roll);
        printf("\nName: %s", s[i].name);
        printf("\nTotal Marks: %.2f", s[i].total);
        printf("\nPercentage: %.2f%%", s[i].percentage);
        printf("\nGrade: %c", s[i].grade);

        if(s[i].percentage >= 40)
            printf("\nResult: PASS\n");
        else
            printf("\nResult: FAIL\n");
    }
}

void analyzePerformance(struct Student s[], int n) {
    int i, topper = 0;
    float average = 0;

    if(n == 0) {
        printf("\nNo student records available!\n");
        return;
    }

    for(i = 0; i < n; i++) {
        average += s[i].percentage;

        if(s[i].percentage > s[topper].percentage) {
            topper = i;
        }
    }

    average = average / n;

    printf("\n========== PERFORMANCE ANALYSIS ==========\n");
    printf("Class Average: %.2f%%\n", average);
    printf("Topper Name: %s\n", s[topper].name);
    printf("Topper Roll Number: %d\n", s[topper].roll);
    printf("Topper Percentage: %.2f%%\n", s[topper].percentage);
}

