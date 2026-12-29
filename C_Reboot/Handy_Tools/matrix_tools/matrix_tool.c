#include<stdio.h>
#include"matrix_tool.h"
#define CLG printf("\n") 

void print_2d_matrix(int* arr, int row, int col){
    printf("Result Matrix: \n[");
    for(int i=0; i<row; i++){
        for(int j=0; j<col; j++){
            printf("%d, ", arr);
        }
        CLG;
    }
    printf("]");
}