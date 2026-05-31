#ifndef TREE_H
#define TREE_H

#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_CHILD 10
#define MAX_NAME 50
#define MAX_POSITION 50

typedef struct Staff
{
    char id[10];
    char name[MAX_NAME];
    char deptId[10];
    char position[MAX_POSITION];

    struct Staff* next;

}Staff;

typedef struct DeptNode
{
    char deptId[10];
    char deptName[MAX_NAME];
    char parentId[10];

    struct DeptNode* child[MAX_CHILD];
    int childCount;

    Staff* staffHead;

}DeptNode;

DeptNode* createDeptNode(
    const char* deptId,
    const char* deptName,
    const char* parentId
);

DeptNode* findDept(
    DeptNode* root,
    const char* deptId
);

int addDept(
    DeptNode* root,
    const char* deptId,
    const char* deptName,
    const char* parentId
);

void showTree(
    DeptNode* root,
    int level
);

void freeTree(
    DeptNode* root
);

void showDeptPath(
    DeptNode* root,
    const char* deptId
);

int getDepth(
    DeptNode* root
);

#endif