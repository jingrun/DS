#include "LinkList.h"

// 初始化链表
LinkList *Init_LinkList()
{
    LinkList *myList = (LinkList *)malloc(sizeof(LinkList));
    myList->size = 0;
    // 头结点初始化
    myList->head = (LinkNode *)malloc(sizeof(LinkNode));
    myList->head->next = NULL;
    myList->head->data = NULL;
    return myList;
}

// 指定插入位置
void Insert_LinkList(LinkList *list, int pos, void *data)
{
    if (list == NULL)
        return;
    if (data == NULL)
        return;
    // 判断 pos 合法性
    if (pos < 0 || pos > list->size)
        return;
    // 找pos 前一个位置
    int i = 0;
    LinkNode *prePosNode = list->head;
    while (i < pos)
    {
        prePosNode = prePosNode->next;
        i++;
    }
    // 新建一个结点，并插入到 pos 处
    LinkNode *newNode = (LinkNode *)malloc(sizeof(LinkNode));
    newNode->data = data;
    // 将新结点插入到 pos 处
    newNode->next = prePosNode->next;
    prePosNode->next = newNode;

    list->size++;
}

// 删除指定位置的值
void RemoveByPos_LinkList(LinkList *list, int pos)
{
    if (list == NULL)
        return;
    if (pos < 0 || pos >= list->size)
        return;
    // 查找删除结点的前一个结点
    LinkNode *pCurrent = list->head;
    int i = 0;
    while (i < pos)
    {
        pCurrent = pCurrent->next;
        i++;
    }

    // 删除 pos 处的结点
    LinkNode *pDel = pCurrent->next;
    pCurrent->next = pDel->next;
    free(pDel);

    list->size--;
}
// 获得链表的长度
int Size_LinkList(LinkList *list)
{
    if (!list)
        return -1;
    return list->size;
}

// 查找
int Find_LinkList(LinkList *list, void *data)
{
    if (list == NULL)
        return -1;
    if (data == NULL)
        return -1;
    LinkNode *pCurrent = list->head->next; // 指向第一个数据结点
    int i = -1;
    while (pCurrent)
    {
        i++;
        if (pCurrent->data == data)
            break;
        pCurrent = pCurrent->next;
    }
    return i;
}
// 打印
void Print_LinkList(LinkList *list, PRINTLINKNODE print)
{
    if (!list)
        return;
    LinkNode *pCurrent = list->head->next;
    while (pCurrent)
    {
        print(pCurrent->data);
        pCurrent = pCurrent->next;
    }
}
// 返回第一个结点的指针
void *Front_LinkList(LinkList *list)
{
    return list->head->next->data;
}
// 释放链表内存
void FreeSpace_LinkList(LinkList *list)
{
    if (!list)
        return;
    LinkNode *pCurrent = list->head;
    LinkNode *pNext = NULL;
    while (pCurrent)
    {
        pNext = pCurrent->next;
        free(pCurrent);
        pCurrent = pNext;
    }
    list->size = 0;
    free(list);
}