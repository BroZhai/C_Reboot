#include<stdio.h>
#define PrintLine printf("\n")
#include"../../../Handy_Tools/matrix_tools/matrix_tool.h"
// 编译: gcc matrix_exercise.c ../../../Handy_Tools/matrix_tools/matrix_tool.c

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
    int fin_row=0, fin_col=0;
    int current_result=0;
    int cur_row=0, cur_col=0;
    
    // 核心运算部分 (failed to implement)
    for(int i=0; i<=f_rows; i++){ // 0,1,2
        for(int j=0; j<=s_cols; j++){ // 0,1,2
            current_result += first_matrix[cur_row][j] * second_matrix[j][cur_row];
        }
        if(i%2==0 && i!=0){
            
            fin_row++;
        }
        final_matrix[fin_row%2][fin_col%2] = current_result;
        fin_col++;
        current_result = 0;
    }

    // for(int i=0; i<2; i++){
    //     for(int j=0; j<2; j++){
    //         printf("%d, ", final_matrix[i][j]);
    //     }
    //     PrintLine;
    // }
    // print_2d_matrix((int*) final_matrix, 2, 2);
}