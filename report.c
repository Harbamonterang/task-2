#include "report.h"
#include <stdio.h>

void print_student_report(Student data[], int n) {
    printf("\n STUDENT REPORT \n");
    printf("%-16s %-50s %-7s %-10s %-8s\n", "ID", "Name", "Total", "Percentage", "Grade");
    printf("----------------------------------------------------------------------------\n");

    for (int i = 0; i < n; i++) {
        printf("%-16s %-50s %-7d %-10.2f %s\n",
               data[i].id,
               data[i].name,
               data[i].total,
               data[i].percentage,
               data[i].grade);
    }

    printf("---------------------------------------------\n\n");
}

void print_grade_summary(Student data[], int n) {
    printf("GRADE SUMMARY\n");

    int grade_count[8] = {0}; // O, A+, A, B+, B, C, D, F
    char grades[][4] = {"O", "A+", "A", "B+", "B", "C", "D", "F"};

    for (int i = 0; i < n; i++) {
        if (data[i].grade[0] == 'O') grade_count[0]++;
        else if (data[i].grade[0] == 'A') {
            if (data[i].grade[1] == '+') grade_count[1]++;
            else grade_count[2]++;
        }
        else if (data[i].grade[0] == 'B') {
            if (data[i].grade[1] == '+') grade_count[3]++;
            else grade_count[4]++;
        }
        else if (data[i].grade[0] == 'C') grade_count[5]++;
        else if (data[i].grade[0] == 'D') grade_count[6]++;
        else if (data[i].grade[0] == 'F') grade_count[7]++;
    }

    for (int i = 0; i < 8; i++) {
        printf("%-5s: %d students\n", grades[i], grade_count[i]);
    }

    printf("****     *****\n");
    printf("Total: %d students\n\n", n);
}
