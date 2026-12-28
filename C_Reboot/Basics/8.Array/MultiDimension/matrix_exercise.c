#include<stdio.h>
#define PrintLine printf("\n")

// C中并没有'矩阵'相关的运算库, 太好了, 有轮到我们自己"手动发挥"的时候了 XD
// 我们来写一个 2*3 和 3*2 矩阵乘法运算

int main(){
    int first_matrix[2][3]={
        {1,2,3},
        {4,5,6}
    };
    int f_rows = (int) sizeof(first_matrix)/sizeof(first_matrix[0]);
    int f_cols = (int) sizeof(first_matrix[0])/sizeof(first_matrix[0][0]);


    int second_matrix[3][2]={
        {4,7},
        {5,8},
        {6,9}
    };
    int s_rows = (int) sizeof(second_matrix)/sizeof(second_matrix[0]);
    int s_cols = (int) sizeof(second_matrix[0])/sizeof(second_matrix[0][0]);


    int final_matrix[2][2];
}