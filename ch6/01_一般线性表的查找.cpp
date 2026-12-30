#include <stdio.h>
#include <stdlib.h>

#define OK 1
#define ERROR 0

typedef int ElemType;
typedef struct
{
    ElemType *elem; // 动态数组基址
    int TableLen;   // 表长
} SSTable;

// 初始化顺序表
int InitTable(SSTable *ST, int len)
{
    ST->TableLen = len;
    ST->elem = (ElemType *)malloc(sizeof(len + 1) * sizeof(ElemType));
    if (!ST->elem)
        return ERROR;
    return OK;
}

int Search_Seq(SSTable ST, ElemType key)
{
    ST.elem[0] = key; // 将 key 保存为哨兵
    int i;
    // 从后往前找
    for (i = ST.TableLen; ST.elem[i] != key; --i)
        ;
    return i; // 查找成功，则返回元素下标；查找失败，返回 0
}
int main()
{
    SSTable ST;
    int len = 10;
    int search_key = 20;
    int result;

    // 1.初始化表并赋值
    if (InitTable(&ST, len) == OK)
    {
        for (int k = 1; k <= len; k++)
        {
            ST.elem[k] = k * 2; // 2,4,6,8...
        }
        printf("表中元素：");
        for (int i = 1; i <= len; i++)
        {
            printf("%d ", ST.elem[i]);
        }
        printf("\n");
    }

    // 2.执行查找
    result = Search_Seq(ST, search_key);

    // 3.输出结果
    if (result != 0)
        printf("查找成功，元素%d的下标是：%d\n", search_key, result);
    else
        printf("查找失败，未找到元素：%d\n", search_key);

    // 4.释放内存
    free(ST.elem);
    return 0;
}