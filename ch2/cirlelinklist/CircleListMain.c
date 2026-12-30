#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "CircleList.c"
typedef struct Person
{
    CircleListNode node;
    char name[64];
    int age;
    int socre;
} Person;

void myPrint(CircleListNode *data)
{
    Person *p = (Person *)data;
    printf("Name:%s\tage:%d\tsocre:%d\n", p->name, p->age, p->socre);
}

int myCompare(CircleListNode *node1, CircleListNode *node2)
{
    Person *p1 = (Person *)node1;
    Person *p2 = (Person *)node2;

    // strcmp 返回值==0，表示两个字符串相等，否则返回大于 0，表示 s1>s2 ;返回小于 0，表示 s1<s2
    if (strcmp(p1->name, p2->name) == 0 && p1->age == p2->age && p1->socre == p2->socre)
        return 1;
    else
        return 0;
}

void test01()
{
    // 初始化循环单链表
    CircleLinkList *clist = Init_CircleLinkList();
    // 创建数据：链表删除结点时会 free，故结点需在堆上分配
    Person *p1 = (Person *)malloc(sizeof(Person));
    Person *p2 = (Person *)malloc(sizeof(Person));
    Person *p3 = (Person *)malloc(sizeof(Person));
    Person *p4 = (Person *)malloc(sizeof(Person));
    Person *p5 = (Person *)malloc(sizeof(Person));
    strcpy(p1->name, "aaa");
    p1->age = 21;
    p1->socre = 100;
    strcpy(p2->name, "bbb");
    p2->age = 22;
    p2->socre = 100;
    strcpy(p3->name, "ccc");
    p3->age = 23;
    p3->socre = 100;
    strcpy(p4->name, "ddd");
    p4->age = 24;
    p4->socre = 100;
    strcpy(p5->name, "eee");
    p5->age = 25;
    p5->socre = 100;

    // 在指定位置插入一个结点
    Insert_CircleLinkList(clist, 0, (CircleListNode *)p1);
    Insert_CircleLinkList(clist, 0, (CircleListNode *)p2);
    Insert_CircleLinkList(clist, 0, (CircleListNode *)p3);
    Insert_CircleLinkList(clist, 0, (CircleListNode *)p4);
    Insert_CircleLinkList(clist, 0, (CircleListNode *)p5);

    Print_CircleLinkList(clist, myPrint);

    printf("第一个元素：");
    myPrint(Front_CircleLinkList(clist));
    printf("是否为空：%d\n", IsEmpty_CircleLinkList(clist));
    // 根据位置删除结点
    printf("----根据位置删除结点：-----\n");
    RemoveByPos_CircleLinkList(clist, 3);
    Print_CircleLinkList(clist, myPrint);

    // 根据值删除结点
    printf("----根据值删除结点：-----\n");
    Person pDel;
    strcpy(pDel.name, "ddd");
    pDel.age = 24;
    pDel.socre = 100;

    RemoveByValue_CircleLinkList(clist, (CircleListNode *)&pDel, myCompare);
    Print_CircleLinkList(clist, myPrint);
    // 释放内存
    FreeSpace_CircleLinkList(clist);
}

int main()
{
    test01();
    return 0;
}