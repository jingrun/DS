#include "CircleList.h"
// 初始化
CircleLinkList *Init_CircleLinkList()
{
    CircleLinkList *clist = (CircleLinkList *)malloc(sizeof(CircleLinkList));
    clist->head.next = &clist->head;
    clist->size = 0;
    return clist;
}

// 在指定位置插入一个结点
void Insert_CircleLinkList(CircleLinkList *clist, int pos, CircleListNode *cnode)
{
    if (!clist)
        return;
    // pos [0,size]
    if (pos < 0 || pos > clist->size)
        return;

    int i = 0;
    CircleListNode *pCurrent = &clist->head;
    while (i < pos) // 找 pos-1 位置
    {
        i++;
        pCurrent = pCurrent->next;
    }

    // 将新结点插入 pos 处
    cnode->next = pCurrent->next;
    pCurrent->next = cnode;

    clist->size++;
}

// 获取第一个元素
CircleListNode *Front_CircleLinkList(CircleLinkList *clist)
{
    return clist->head.next;
}

// 根据位置删除
void RemoveByPos_CircleLinkList(CircleLinkList *clist, int pos)
{
    if (!clist)
        return;
    // pos 合法位置：[0,size-1]
    if (pos < 0 || pos >= clist->size)
        return;
    // 找 pos 位置
    int i = 0;
    CircleListNode *pCurrent = clist->head.next;
    while (i < pos)
    {
        i++;
        pCurrent = pCurrent->next;
    }
    CircleListNode *pDel = pCurrent->next;
    pCurrent->next = pDel->next;
    free(pDel);
    clist->size--;
}

// 根据值删除
void RemoveByValue_CircleLinkList(CircleLinkList *clist, CircleListNode *node, COMPARENODE compare)
{
    if (!clist)
        return;
    if (!node)
        return;
    CircleListNode *pCurrent = clist->head.next;
    CircleListNode *pPre = &clist->head; // 当前工作指针的前驱结点，和工作指针同步移动
    for (int i = 0; i < clist->size; i++)
    {
        if (compare(node, pCurrent))
        {
            CircleListNode *pDel = pCurrent;
            pPre->next = pDel->next;
            free(pDel);
            clist->size--;
            break;
        }
        pPre = pCurrent;
        pCurrent = pPre->next;
    }
}

// 判断是否为空
int IsEmpty_CircleLinkList(CircleLinkList *clist)
{
    if (clist->size == 0)
        return ISEMPTY;
    else
        return ISNOTEMPTY;
}

// 获取链表的长度
int Size_CircleLinkList(CircleLinkList *clist)
{
    return clist->size;
}

// 查找
int Find_CircleLinkList(CircleLinkList *clist, CircleListNode *node, COMPARENODE compare)
{
    if (!clist)
        return -1;
    if (!node)
        return -1;
    CircleListNode *pCurrent = clist->head.next;
    int index = -1;
    int i = 0;
    while (i < clist->size)
    {
        if (compare(node, pCurrent))
        {
            index = i;
            break;
        }
        i++;
        pCurrent = pCurrent->next;
    }
    return index;
}

// 打印结点
void Print_CircleLinkList(CircleLinkList *clist, PRINTNODE print)
{
    if (!clist)
        return;
    CircleListNode *pCurrent = clist->head.next;
    int i = 0;
    while (i < clist->size * 3) // 打印 3 遍
    {
        if (pCurrent == &clist->head)
        {
            pCurrent = clist->head.next;
        }
        print(pCurrent);
        i++;
        pCurrent = pCurrent->next;
    }
}

// 释放内存
void FreeSpace_CircleLinkList(CircleLinkList *clist)
{
    if (!clist)
        return;

    free(clist);
}