#include "file.h"
#include "staff.h"

void loadDeptFile(
    DeptNode* root,
    const char* filename
)
{
    FILE* fp = NULL;

    fopen_s(&fp, filename, "r");

    if (fp == NULL)
    {
        printf("部门文件打开失败\n");
        return;
    }

    char line[200];

    while (fgets(line, sizeof(line), fp))
    {
        char* context = NULL;

        char* deptId =
            strtok_s(line, ",", &context);

        char* deptName =
            strtok_s(NULL, ",", &context);

        char* parentId =
            strtok_s(NULL, ",\n", &context);

        if (
            deptId != NULL &&
            deptName != NULL &&
            parentId != NULL
            )
        {
            addDept(
                root,
                deptId,
                deptName,
                parentId
            );
        }
    }

    fclose(fp);
}

void loadStaffFile(
    DeptNode* root,
    const char* filename
)
{
    FILE* fp = NULL;

    fopen_s(&fp, filename, "r");

    if (fp == NULL)
    {
        printf("员工文件打开失败\n");
        return;
    }

    char line[200];

    while (fgets(line, sizeof(line), fp))
    {
        char* context = NULL;

        char* id =
            strtok_s(line, ",", &context);

        char* name =
            strtok_s(NULL, ",", &context);

        char* deptId =
            strtok_s(NULL, ",", &context);

        char* position =
            strtok_s(NULL, ",\n", &context);

        if (
            id != NULL &&
            name != NULL &&
            deptId != NULL &&
            position != NULL
            )
        {
            addStaff(
                root,
                id,
                name,
                deptId,
                position
            );
        }
    }

    fclose(fp);
}