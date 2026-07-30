#include "student.h"
#include <string.h>

// ========================================
// Issue #11: Implement update_student_phone
// ========================================
// TODO: Update student's phone if found
//
int update_student_phone(int id, const char *new_phone) {
    // TODO: Implement this function
    for (int i=0; i<total_students; i++) {
        if(students[i].id == id) {
            strcpy(students[i].phone, new_phone);
            return 1;
        }
    }
    return 0;
}
