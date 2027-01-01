#include<stdio.h>
#define PrintLine printf("\n")

// 在本程序中, 我们来研究一下数组的'指针退化' 以及 没有自己'独立内存地址'的特性
/*
    (错误结论, 等待修整...)
    正常来说, 一个指针在内存中一定有它自己的'内存地址', 如 int* p = &a, p指向a的地址, &p自身的地址会是另一个值
    对于数组"退化"成的指针来说, 这个指针的'&地址'会是个棍母, 我们来研究一下这个'奇特的性质'
    (Tips: 数组自身本来就没有'独立&内存地址', 其地址直接为'首个元素的内存地址', 这个'特性'继承到了退化的'一维指针'上)
*/

void degenerate_arr(int* arr_ptr){
    printf("The address of input arr_ptr is: %p, The value of arr_ptr is: %p\n", (void*)&arr_ptr, (void*)arr_ptr);
}

int main(){
    int num_list[] = {7,3,5,5,6,0,8};
    // int* num_ptr = num_list;

    // 比较数组中的'首个元素地址' 和 '数组的地址', 发现完全相等
    printf("The address of the first value: %p\n", &num_list[0]);
    printf("&num_list: %p, value of num_list: %p\n", &num_list, num_list);

    degenerate_arr(num_list);
    // printf("The address of &num_ptr: %p, The value of num_ptr is: %p\n", (void*)&num_ptr, (void*)num_ptr);
}
