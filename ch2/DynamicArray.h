#ifndef DYNAMIC_ARRAY_H
#define DYNAMIC_ARRAY_H
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
// 动态增长内存，将数据存放在堆上
// capacity 表示当前内存空间一共可以存放的元素个数
typedef struct DynamicArray
{
    int *pAddr;   // 存放数据的首地址,元素类型为 int
    int size;     // 当前有多少元素
    int capacity; // 容量
} DynamicArray;

// 函数，对结构体进行操作
// 初始化
DynamicArray *InitDynamicArray();
// 插入元素
void Push_Back_Array(DynamicArray *arr, int value);
// 获取数组容量
int Capacity_Array(DynamicArray *arr);
// 获取当前元素个数
int Size_Array(DynamicArray *arr);
// 根据位置获取某个位置的元素
int At_Array(DynamicArray *arr, int pos);
// 根据位置删除元素
void RemoveByPos_Array(DynamicArray *arr, int pos);
// 根据值删除元素
void RemoveByValue_Array(DynamicArray *arr, int value);
// 查找元素
int Find_Array(DynamicArray *arr, int value);
// 打印
void Print_Array(DynamicArray *arr);
// 释放动态数组内存
void FreeSpace_Array(DynamicArray *arr);

#endif