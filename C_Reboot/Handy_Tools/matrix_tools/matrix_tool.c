#include<stdio.h>
#include"matrix_tool.h"
#define CLG printf("\n") 

// 交换两个整形int 的数值 (传入他们的内存地址)
void swap(int* a, int* b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

// 请直接将二维数组arr转成int *指针后再传进来, 不然会弹warning (但依然正常执行 XD, 这里的print方法直接用了'类型强转 + 内存偏移'去读)
void print_2d_matrix(int* arr, int row, int col){
    int shift_add = 0;
    printf("Result Matrix: \n");
    for(int i=0; i<row; i++){
        for(int j=0; j<col; j++){
            printf("%d, ", (int)*((char*)arr + shift_add));
            shift_add+=4;
        }
        CLG;
    }
}

// int* transpose_2d_matrix(int* arr, int row, int col){
//     int new_matrix[col][row]; // 这一步要么用C99的Variable Length Array特性(VLA)
//     // printf("Result Matrix: \n");
//     //     for(int i=0; i<row; i++){
//     //         for(int j=0; j<col; j++){
//     //             printf("%d, ", (int)*((char*)arr + shift_add));
//     //             shift_add+=4;
//     //         }
//     //     CLG;
//     // }
//     return new_matrix;
// }