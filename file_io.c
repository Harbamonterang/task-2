#include "file_io.h"
#include <stdio.h>

int read_student_data(const char *filename, Student arr[], int *count) {
    FILE *f = fopen(filename, "r");
    if (f == NULL) {
        return -1;
    }

    int expected;
    if (fscanf(f, "%d", &expected) != 1 || expected < 1 || expected > MAX_STUDENTS) {
        fclose(f);
        return -1;
    }

    *count = 0;

    for (int i = 0; i < expected; i++) {
        Student *s = &arr[*count];
        init_student(s);

        if (fscanf(f, "%15s", s->id) != 1) break;
        if (fscanf(f, "%49[^\n]", s->name) != 1) break;

        int valid = 1;
        for (int j = 0; j < NUM_SUBJECTS; j++) {
            if (fscanf(f, "%d", &s->marks[j]) != 1 ||
                s->marks[j] < 0 || s->marks[j] > MAX_MARKS) {
                valid = 0;
                break;
            }
        }

        if (!valid) continue;

        calculate_total_percentage(s);
        determine_grade_cgpa(s);
        (*count)++;
    }

    fclose(f);
    return (*count > 0) ? 0 : -1;
}