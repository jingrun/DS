#ifndef LINK_LIST_H
#define LINK_LIST_H
#include <stdio.h>
#include <stdlib.h>
// 链表结点
typedef struct LinkNode
{
    void *data;
    struct LinkNode *next;
} LinkNode;

// 链表结构体
typedef struct LinkList
{
    LinkNode *head;
    int size;
} LinkList;

// 打印函数指针
typedef void (*PRINTLINKNODE)(void *);
// 初始化链表
LinkList *Init_LinkList();
// 指定插入位置
void Insert_LinkList(LinkList *list, int pos, void *data);
// 删除指定位置的值
void RemoveByPos_LinkList(LinkList *list, int pos);
// 获得链表的长度
int Size_LinkList(LinkList *list);
// 查找
int Find_LinkList(LinkList *list, void *data);
// 打印
void Print_LinkList(LinkList *list, PRINTLINKNODE print);
// 返回第一个结点的指针
void *Front_LinkList(LinkList *list);
// 释放链表内存
void FreeSpace_LinkList(LinkList *list);

#endif