#ifndef FILE_H
#define FILE_H

#include "tree.h"

void loadDeptFile(
    DeptNode* root,
    const char* filename
);

void loadStaffFile(
    DeptNode* root,
    const char* filename
);

void saveDeptFile(
    DeptNode* root,
    FILE* fp
);

void saveStaffFile(
    DeptNode* root,
    FILE* fp
);

#endif