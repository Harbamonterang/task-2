#ifndef STUDENT_H
#define STUDENT_H

#define MAX_STUDENTS    1000
#define NUM_SUBJECTS    5
#define MAX_MARKS       100

typedef struct {
    char id[16];
    char name[50];
    int  marks[NUM_SUBJECTS];
    int  total;
    float percentage;
    char grade[4];
    float cgpa;
} Student;

void init_student(Student *s);
void calculate_total_percentage(Student *s);
void determine_grade_cgpa(Student *s);

#endif