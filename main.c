#include "tree.h"
#include "staff.h"
#include "file.h"

int main()
{
    DeptNode* root =
        createDeptNode(
            "0001",
            "总公司",
            "0000"
        );

    loadDeptFile(root, "dept.csv");

    loadStaffFile(root, "staff.csv");

    int choice;

    while (1)
    {
        printf("\n");
        printf("1.显示组织架构\n");
        printf("2.添加部门\n");
        printf("3.添加员工\n");
        printf("4.查询员工\n");
        printf("5.删除员工\n");
        printf("6.修改员工\n");
        printf("7.部门深度\n");
        printf("0.退出\n");

        scanf_s("%d", &choice);

        if (choice == 1)
        {
            showTree(root, 0);
        }

        else if (choice == 2)
        {
            char id[10];
            char name[50];
            char parent[10];

            printf("部门编号:");
            scanf_s("%s", id,
                (unsigned)_countof(id));

            printf("部门名称:");
            scanf_s("%s", name,
                (unsigned)_countof(name));

            printf("上级部门:");
            scanf_s("%s", parent,
                (unsigned)_countof(parent));

            addDept(
                root,
                id,
                name,
                parent
            );
        }

        else if (choice == 3)
        {
            char id[10];
            char name[50];
            char dept[10];
            char pos[50];

            printf("工号:");
            scanf_s("%s", id,
                (unsigned)_countof(id));

            printf("姓名:");
            scanf_s("%s", name,
                (unsigned)_countof(name));

            printf("部门:");
            scanf_s("%s", dept,
                (unsigned)_countof(dept));

            printf("职位:");
            scanf_s("%s", pos,
                (unsigned)_countof(pos));

            addStaff(
                root,
                id,
                name,
                dept,
                pos
            );
        }

        else if (choice == 4)
        {
            char id[10];

            printf("输入工号:");
            scanf_s("%s", id,
                (unsigned)_countof(id));

            findStaff(root, id);
        }

        else if (choice == 5)
        {
            char id[10];

            printf("输入工号:");
            scanf_s("%s", id,
                (unsigned)_countof(id));

            deleteStaff(root, id);
        }

        else if (choice == 6)
        {
            char id[10];

            printf("输入工号:");
            scanf_s("%s", id,
                (unsigned)_countof(id));

            modifyStaff(root, id);
        }

        else if (choice == 7)
        {
            printf(
                "树深度:%d\n",
                getDepth(root)
            );
        }

        else if (choice == 0)
        {
            break;
        }
    }

    freeTree(root);

    return 0;
}