#include "student.h"
#include <string.h>

// ========================================
// Issue #12: Implement update_student_grade
// ========================================
// TODO: Update student's grade if found
//
int update_student_grade(int id, int new_grade) {
    // TODO: Implement this function
    for (int i = 0; i < total_students; i++) {
        if (students[i].id == id) {
            students[i].grade = new_grade;
            return 1;
        }
    }
    return 0;
}
