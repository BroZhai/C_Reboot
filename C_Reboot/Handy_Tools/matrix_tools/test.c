#include<stdio.h>
#include"matrix_tool.h"
#define CLG printf("\n")

int mt[2][3] = {
    {9,8,7},
    {6,5,4}
}; // Tips: 此处的二维数组可以理解成一个'二级指针', 指向第一个元素(第一个row)的地址, 而第一个row的地址恰好又是'row中第一个元素的地址'
// 但是比较特殊的是, 这个'二级指针'用'&'尝试看'存储它'的地方仍会是'它自身'
// 因此不同的解引用刚好都会出来'同一个地址值'(元素9的地址), 但是会影响自动算出的'偏移量' 
/*
    如默认不解引用: 二级指针默认指向'内部首个数组'的地址, 写作int(*)[3], 故偏移的是'内部一个一维数组'的大小 12 Byte, mt自身共计24 Byte
    解一级引用: 一级指针指向'字面量int'的存储地址, 偏移'一个元素'*(int)的大小 4 Byte, *mt自身为12 Byte
    解二级引用: 解出来的直接就是'字面量int'的值了
*/

int main(){
    // printf("Double pointer mt, pointing to the first inner array address \nmt's address is: %p, address+1: %p, mt has a size of %d, which has %d elements, dereferenced value *mt: %p \n\n",
    //       (void*)mt, (void*)(mt+1) ,sizeof(mt), sizeof(mt)/sizeof(mt[0]), *mt); // 注意: 此处第二个参(void*)(mt+1), 要先算的是(mt+1), mt是'一维数组的长度'(12 Byte), 所以mt + 1 = mt基址 + 1 * 12 Byte
    // // 倘若先执行了 (void*) mt 再加1, 那么mt的偏移量会直接变成'1 Byte'! 而不是先前的 12 Byte! 下面的其他操作同理
    // // 注: sizeof()在本程序中直接读到了'mt'的'创建大小', 所以可以直接算出size, 将指针传递到其他函数中, sizeof可就看不出来了 XD
    // printf("Single pointer *mt, pointing to the first element address in the first array \n*mt's address is: %p, address+1: %p, *mt has a size of %d, dereferenced value(int value) **mt: %d \n", 
    //       (void*)*mt, (void*)((*mt)+1) ,sizeof(*mt), **mt);
    // printf("So we know that the starting address of this 2d array is :%p, the Exterior shift is %d byte, and inner shift is %d byte\n",
    //       (void*)mt, sizeof(*mt), sizeof(**mt));
    
    CLG;
    print_2d_matrix((int*) mt, 2, 3);
    swap(*mt, *mt+3);

    printf("After swapping:\n");
    print_2d_matrix((int*) mt, 2, 3);

    // printf("After transpose:\n");
    

    
}