#ifndef CIRCLELINKLIST_H
#define CIRCLELINKLIST_H
#include <stdio.h>
#include <stdlib.h>
#define ISEMPTY 1
#define ISNOTEMPTY 0
// 链表结点类型
typedef struct CircleListNode
{
    struct CircleListNode *next;
} CircleListNode;

typedef struct CircleLinkList
{
    CircleListNode head;
    int size;
} CircleLinkList;
typedef int (*COMPARENODE)(CircleListNode *, CircleListNode *);
// 打印回调
typedef void (*PRINTNODE)(CircleListNode *);
// 初始化
CircleLinkList *Init_CircleLinkList();
// 在指定位置插入一个结点
void Insert_CircleLinkList(CircleLinkList *clist, int pos, CircleListNode *cnode);
// 获取第一个元素
CircleListNode *Front_CircleLinkList(CircleLinkList *clist);
// 根据位置删除
void RemoveByPos_CircleLinkList(CircleLinkList *clist, int pos);
// 根据值删除
void RemoveByValue_CircleLinkList(CircleLinkList *clist, CircleListNode *node, COMPARENODE compare);
// 判断是否为空
int IsEmpty_CircleLinkList(CircleLinkList *clist);
// 获取链表的长度
int Size_CircleLinkList(CircleLinkList *clist);
// 查找
int Find_CircleLinkList(CircleLinkList *clist, CircleListNode *node, COMPARENODE compare);
// 打印结点
void Print_CircleLinkList(CircleLinkList *clist, PRINTNODE print);
// 释放内存
void FreeSpace_CircleLinkList(CircleLinkList *list);
#endif