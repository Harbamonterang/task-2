#include "student.h"
#include <string.h>

void init_student(Student *s) {
    memset(s, 0, sizeof(Student));
    s->percentage = 0.0f;
    s->cgpa = 0.0f;
}

void calculate_total_percentage(Student *s) {
    s->total = 0;
    for (int i = 0; i < NUM_SUBJECTS; i++) {
        s->total += s->marks[i];
    }
    s->percentage = (s->total * 100.0f) / (NUM_SUBJECTS * MAX_MARKS);
}

void determine_grade_cgpa(Student *s) {
    float p = s->percentage;

    if (p >= 90.0f) {
        strcpy(s->grade, "O");
        s->cgpa = 10.0f;
    }
    else if (p >= 85.0f) {
        strcpy(s->grade, "A+");
        s->cgpa = 9.0f;
    }
    else if (p >= 75.0f) {
        strcpy(s->grade, "A");
        s->cgpa = 8.0f;
    }
    else if (p >= 65.0f) {
        strcpy(s->grade, "B+");
        s->cgpa = 7.0f;
    }
    else if (p >= 60.0f) {
        strcpy(s->grade, "B");
        s->cgpa = 6.0f;
    }
    else if (p >= 55.0f) {
        strcpy(s->grade, "C");
        s->cgpa = 5.0f;
    }
    else if (p >= 50.0f) {
        strcpy(s->grade, "D");
        s->cgpa = 4.0f;
    }
    else {
        strcpy(s->grade, "F");
        s->cgpa = 0.0f;
    }
}