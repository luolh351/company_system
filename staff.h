#ifndef STAFF_H
#define STAFF_H

#include "tree.h"

Staff* createStaff(
    const char* id,
    const char* name,
    const char* deptId,
    const char* position
);

int addStaff(
    DeptNode* root,
    const char* id,
    const char* name,
    const char* deptId,
    const char* position
);

void showStaffByDept(
    DeptNode* dept
);

void findStaff(
    DeptNode* root,
    const char* id
);

void deleteStaff(
    DeptNode* root,
    const char* id
);

void modifyStaff(
    DeptNode* root,
    const char* id
);

#endif