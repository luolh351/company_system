#include "staff.h"

Staff* createStaff(
    const char* id,
    const char* name,
    const char* deptId,
    const char* position
)
{
    Staff* s =
        (Staff*)malloc(sizeof(Staff));

    strcpy_s(s->id, sizeof(s->id), id);
    strcpy_s(s->name, sizeof(s->name), name);
    strcpy_s(s->deptId, sizeof(s->deptId), deptId);
    strcpy_s(s->position, sizeof(s->position), position);

    s->next = NULL;

    return s;
}

void findStaff(
    DeptNode* root,
    const char* id
)
{
    if (root == NULL)
    {
        return;
    }

    Staff* p = root->staffHead;

    while (p != NULL)
    {
        if (strcmp(p->id, id) == 0)
        {
            printf(
                "%s %s %s\n",
                p->id,
                p->name,
                p->position
            );

            return;
        }

        p = p->next;
    }

    for (int i = 0; i < root->childCount; i++)
    {
        findStaff(root->child[i], id);
    }
}

int addStaff(
    DeptNode* root,
    const char* id,
    const char* name,
    const char* deptId,
    const char* position
)
{
    DeptNode* dept =
        findDept(root, deptId);

    if (dept == NULL)
    {
        printf("部门不存在！\n");
        return 0;
    }

    Staff* s =
        createStaff(
            id,
            name,
            deptId,
            position
        );

    s->next = dept->staffHead;
    dept->staffHead = s;

    return 1;
}

void showStaffByDept(
    DeptNode* dept
)
{
    if (dept == NULL)
    {
        return;
    }

    Staff* p = dept->staffHead;

    while (p != NULL)
    {
        printf(
            "%s %s %s\n",
            p->id,
            p->name,
            p->position
        );

        p = p->next;
    }
}

void deleteStaff(
    DeptNode* root,
    const char* id
)
{
    if (root == NULL)
    {
        return;
    }

    Staff* p = root->staffHead;
    Staff* pre = NULL;

    while (p != NULL)
    {
        if (strcmp(p->id, id) == 0)
        {
            if (pre == NULL)
            {
                root->staffHead = p->next;
            }
            else
            {
                pre->next = p->next;
            }

            free(p);

            printf("删除成功\n");

            return;
        }

        pre = p;
        p = p->next;
    }

    for (int i = 0; i < root->childCount; i++)
    {
        deleteStaff(root->child[i], id);
    }
}

void modifyStaff(
    DeptNode* root,
    const char* id
)
{
    if (root == NULL)
    {
        return;
    }

    Staff* p = root->staffHead;

    while (p != NULL)
    {
        if (strcmp(p->id, id) == 0)
        {
            printf("输入新姓名：");
            scanf_s("%s", p->name,
                (unsigned)_countof(p->name));

            printf("输入新职位：");
            scanf_s("%s", p->position,
                (unsigned)_countof(p->position));

            printf("修改成功\n");

            return;
        }

        p = p->next;
    }

    for (int i = 0; i < root->childCount; i++)
    {
        modifyStaff(root->child[i], id);
    }
}