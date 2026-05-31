#include "tree.h"

DeptNode* createDeptNode(
    const char* deptId,
    const char* deptName,
    const char* parentId
)
{
    DeptNode* node =
        (DeptNode*)malloc(sizeof(DeptNode));

    if (node == NULL)
    {
        return NULL;
    }

    strcpy_s(node->deptId, sizeof(node->deptId), deptId);
    strcpy_s(node->deptName, sizeof(node->deptName), deptName);
    strcpy_s(node->parentId, sizeof(node->parentId), parentId);

    node->childCount = 0;
    node->staffHead = NULL;

    for (int i = 0; i < MAX_CHILD; i++)
    {
        node->child[i] = NULL;
    }

    return node;
}

DeptNode* findDept(
    DeptNode* root,
    const char* deptId
)
{
    if (root == NULL)
    {
        return NULL;
    }

    if (strcmp(root->deptId, deptId) == 0)
    {
        return root;
    }

    for (int i = 0; i < root->childCount; i++)
    {
        DeptNode* result =
            findDept(root->child[i], deptId);

        if (result != NULL)
        {
            return result;
        }
    }

    return NULL;
}

int addDept(
    DeptNode* root,
    const char* deptId,
    const char* deptName,
    const char* parentId
)
{
    if (findDept(root, deptId) != NULL)
    {
        printf("部门编号重复！\n");
        return 0;
    }

    DeptNode* parent =
        findDept(root, parentId);

    if (parent == NULL)
    {
        printf("上级部门不存在！\n");
        return 0;
    }

    if (parent->childCount >= MAX_CHILD)
    {
        printf("子部门已满！\n");
        return 0;
    }

    DeptNode* newNode =
        createDeptNode(
            deptId,
            deptName,
            parentId
        );

    parent->child[parent->childCount++] =
        newNode;

    return 1;
}

void showTree(
    DeptNode* root,
    int level
)
{
    if (root == NULL)
    {
        return;
    }

    for (int i = 0; i < level; i++)
    {
        printf("    ");
    }

    printf("%s %s\n",
        root->deptId,
        root->deptName);

    for (int i = 0; i < root->childCount; i++)
    {
        showTree(
            root->child[i],
            level + 1
        );
    }
}

void freeTree(
    DeptNode* root
)
{
    if (root == NULL)
    {
        return;
    }

    for (int i = 0; i < root->childCount; i++)
    {
        freeTree(root->child[i]);
    }

    Staff* p = root->staffHead;

    while (p != NULL)
    {
        Staff* temp = p;
        p = p->next;
        free(temp);
    }

    free(root);
}

void showDeptPath(
    DeptNode* root,
    const char* deptId
)
{
    DeptNode* target =
        findDept(root, deptId);

    if (target == NULL)
    {
        printf("部门不存在\n");
        return;
    }

    printf("部门路径：%s <- %s\n",
        target->deptName,
        target->parentId);
}

int getDepth(
    DeptNode* root
)
{
    if (root == NULL)
    {
        return 0;
    }

    int max = 0;

    for (int i = 0; i < root->childCount; i++)
    {
        int depth =
            getDepth(root->child[i]);

        if (depth > max)
        {
            max = depth;
        }
    }

    return max + 1;
}