#include "DynamicArray.h"
// 函数的实现
// 初始化
DynamicArray *InitDynamicArray()
{
    DynamicArray *myArray;
    /*
    myArray ──> DynamicArray 结构体
            ├── pAddr ──> [ int ][ int ][ int ] ... 20个int
            ├── size = 0
            └── capacity = 20
    */
    myArray = (DynamicArray *)malloc(sizeof(DynamicArray));
    myArray->capacity = 20;
    myArray->size = 0;
    myArray->pAddr = (int *)malloc(sizeof(int) * myArray->capacity);
    return myArray;
}

// 插入元素
void Push_Back_Array(DynamicArray *arr, int value)
{
    if (arr == NULL)
        return;
    // 容量不足
    if (arr->size == arr->capacity)
    {
        // 1.重新申请更大的内存空间，策略：新空间是旧空间的2倍
        int *newSpace = (int *)malloc(sizeof(int) * arr->capacity * 2);
        // 2.完成已有数据的拷贝
        memcpy(newSpace, arr->pAddr, arr->capacity * sizeof(int));
        // 3.释放旧空间的内存
        free(arr->pAddr);
        // 4.将arr->pAddr 指向新空间的地址，并更新容量
        arr->pAddr = newSpace;
        arr->capacity *= 2;
    }
    // 在数组尾部插入新元素，size+1
    arr->pAddr[arr->size] = value;
    arr->size++;
}

// 获取数组容量
int Capacity_Array(DynamicArray *arr)
{
    if (arr == NULL)
        return -1;
    return arr->capacity;
}

// 获取当前元素个数
int Size_Array(DynamicArray *arr)
{
    if (arr == NULL)
        return -1;
    return arr->size;
}

// 根据位置获取某个位置的元素
int At_Array(DynamicArray *arr, int pos)
{
    return arr->pAddr[pos];
}

// 根据位置删除元素
void RemoveByPos_Array(DynamicArray *arr, int pos)
{
    if (arr == NULL)
        return;
    // 判断位置是否合法: [0,arr->size-1]
    if (pos < 0 || pos >= arr->size)
        return;
    // pos 后的元素依次前移一个位置
    for (int i = pos + 1; i < arr->size; i++)
    {
        arr->pAddr[i - 1] = arr->pAddr[i];
    }
    arr->size--;
}

// 根据值第一次出现的位置删除元素
void RemoveByValue_Array(DynamicArray *arr, int value)
{
    if (arr == NULL)
        return;
    int pos = Find_Array(arr, value);
    RemoveByPos_Array(arr, pos); // 根据位置删除
}

// 查找元素
int Find_Array(DynamicArray *arr, int value)
{
    if (arr == NULL)
        return -1;
    int pos = -1;
    for (int i = 0; i < arr->size; i++)
    {
        if (arr->pAddr[i] == value)
        {
            pos = i; // 找到第一次出现的位置
            break;
        }
    }
    return pos;
}

// 打印
void Print_Array(DynamicArray *arr)
{
    if (arr == NULL)
        return;
    for (int i = 0; i < arr->size; i++)
    {
        printf("%d ", arr->pAddr[i]);
    }
    printf("\n");
}

// 清空数组
void Clear_Array(DynamicArray *arr)
{
    if (arr == NULL)
        return;
    arr->size = 0; // 直接将元素个数设为 0，重新插入的时候覆盖原空间即可
}

// 释放动态数组内存
void FreeSpace_Array(DynamicArray *arr)
{
    if (arr == NULL)
        return;
    // 先释放内部空间
    if (arr->pAddr != NULL)
        free(arr->pAddr);
    // 最后释放数组的堆内存
    free(arr);
}