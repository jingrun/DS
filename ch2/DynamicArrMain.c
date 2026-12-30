#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "DynamicArray.c"

void test01()
{
    InitDynamicArray();
    DynamicArray *arr = InitDynamicArray();
    // 插入元素
    for (int i = 0; i < 15; i++)
    {
        Push_Back_Array(arr, i);
    }
    printf("\t数组元素个数：%d\n", Size_Array(arr));
    printf("\t数组容量：%d\n", Capacity_Array(arr));
    Print_Array(arr);
    // 根据位置获取对应元素
    int pos = 10; //[0,arr->size-1]
    int pos_elem = At_Array(arr, pos);
    printf("位置 %d 的元素值为：%d\n", pos, pos_elem);
    // 根据元素获取位置
    pos = Find_Array(arr, 13);
    printf("元素 13 所在位置：%d\n", pos);
    // 根据值第一次出现的位置删除元素
    int value = 10;
    RemoveByValue_Array(arr, value);
    printf("删除元素%d后，数组为：", value);
    Print_Array(arr);
    printf("\t数组元素个数：%d\n", Size_Array(arr));
    printf("\t数组容量：%d\n", Capacity_Array(arr));
    // 根据位置删除元素
    pos = 9;
    RemoveByPos_Array(arr, pos);
    printf("删除位置%d的元素后，数组为：", pos);
    Print_Array(arr);
    printf("\t数组元素个数：%d\n", Size_Array(arr));
    printf("\t数组容量：%d\n", Capacity_Array(arr));

    Clear_Array(arr);
    printf("清空数组后：\n");
    printf("\t数组元素个数：%d\n", Size_Array(arr));
    printf("\t数组容量：%d\n", Capacity_Array(arr));

    FreeSpace_Array(arr);
    printf("释放数组后：\n");
    printf("\t数组元素个数：%d\n", Size_Array(arr));
    printf("\t数组容量：%d\n", Capacity_Array(arr));
}

// 实现动态数组
int main()
{
    test01();
    return 0;
}