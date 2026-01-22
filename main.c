#include <stdio.h>
#include "file_io.h"
#include "report.h"

int main(void) {
    Student students[MAX_STUDENTS];
    int student_count = 0;

    if (read_student_data("students.txt", students, &student_count) != 0) {
        printf("Error: cannot read or parse students.txt\n");
        return 1;
    }

    if (student_count == 0) {
        printf("No valid student records found.\n");
        return 0;
    }

    print_student_report(students, student_count);
    print_grade_summary(students, student_count);

    return 0;
}