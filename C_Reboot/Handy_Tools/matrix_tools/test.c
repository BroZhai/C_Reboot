#include<stdio.h>
#include"matrix_tool.h"

int mt[2][3] = {
    {9,8,7},
    {6,5,4}
}; // Tips: 此处的二维数组可以理解成一个'二级指针', 指向第一个元素(第一个row)的地址, 而第一个row的地址恰好又是'row中第一个元素的地址'
// 但是比较特殊的是, 这个'二级指针'用'&'尝试看'存储它'的地方仍会是'它自身'
// 因此不同的解引用刚好都会出来'同一个地址值'(元素9的地址), 但是会影响自动算出的'偏移量' 
/*
    如默认不解引用: 偏移'整一个二维数组'的大小, 24 Byte (2个12 Byte一维数组)
    解一级引用: 偏移'内部一个一维数组'的大小, 12 Byte (3个 4 Byte的int)
    解二级引用: 偏移内部数组'一个元素'的大小 (即一个int 大小), 4 Byte 
*/

int main(){
    printf("Double pointer mt, address: %p, address+1: %p, the size is %d, dereferenced value *mt: %p \n", (void*)mt, (void*)&mt+1 ,sizeof(mt), *mt);
    printf("Single pointer *mt, address: %p, address+1: %p, the size is %d, dereferenced value **mt: %p \n", (void*)*mt, (void*)((*mt)+1) ,sizeof(*mt), **mt);
    printf("The address of *(mt)+1 is: %p, dereferenced value *(*mt)+1: %d \n", *(mt)+1, *(*(mt))+1);
    printf("The address of mt+1 is: %p, double dereferenced value **(mt+1)= %d \n", mt+1, *(*(mt+1)+2));
        
    // print_2dmatrix(mt, 2, 3);
}