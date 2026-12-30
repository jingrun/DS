#include <stdio.h>
#include <stdlib.h>
#include "LinkList.c"

typedef struct Person
{
    char *name;
    int age;
    int score;
} Person;

void print(void *data)
{
    Person *person = (Person *)data;
    printf("%s\t%d\t%d\n", person->name, person->age, person->score);
}
void test01()
{
    LinkList *list = Init_LinkList();
    Person p0 = {"aaa", 20, 100};
    Person p1 = {"bbb", 21, 99};
    Person p2 = {"ccc", 22, 80};
    Person p3 = {"ddd", 23, 70};
    Person p4 = {"eee", 24, 88};
    Person p5 = {"fff", 25, 60};
    // 将数据插入链表，头插
    Insert_LinkList(list, 0, &p0);
    Insert_LinkList(list, 0, &p1);
    Insert_LinkList(list, 0, &p2);
    Insert_LinkList(list, 0, &p3);
    Insert_LinkList(list, 0, &p4);
    Insert_LinkList(list, 0, &p5);
    printf("链表长度：%d\n", Size_LinkList(list));
    // 打印链表
    Print_LinkList(list, print);
    printf("--------------------------\n");
    // 删除指定位置的值
    RemoveByPos_LinkList(list, 2);
    Print_LinkList(list, print);
    printf("链表长度：%d\n", Size_LinkList(list));
    printf("--------------------------\n");
    // 返回第一个结点的指针
    Person *p = (Person *)Front_LinkList(list);
    print(p);
    // 查找
    int index = Find_LinkList(list, &p3);
    printf("name=%s 的索引为：%d\n", p3.name, index);
    FreeSpace_LinkList(list);
}
int main()
{
    test01();
    return 0;
}