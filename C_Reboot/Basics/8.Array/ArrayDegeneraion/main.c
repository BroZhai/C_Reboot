#include<stdio.h>
#define PrintLine printf("\n")

// 在本程序中, 我们来研究一下数组的'指针退化' 以及 没有自己'独立内存地址'的特性
// 还有指向'一整个完整长度数组'的指针写法: 类型(*指针名)[数组长度]
/*
    数组变量值 = 首个元素的地址 = &数组变量自身
    (这几个东西在'数值'上相等, 但各自代表的东西却各不相同)
    数组变量值 num_list: 只是一个普通变量, 在'表达式'中会自动退化成'指针' (如int *), 指向'首个元素'的地址
    首个元素的地址 &(num_list[0]): 就是首个元素的地址
    数组的'自身地址' &num_list: 代表着'整个完整长度的数组', 它对应的'指针'也很特别
        (详情见下面的 whole_num_ptr 指针)
*/

int main(){
    int num_list[] = {7,3,5,5,6,0,8}; // 28 Byte (4 Byte x 7)

    int* num_ptr = num_list; // num_ptr 指向的是数组中的'首个元素'
    int(*whole_num_ptr)[7] = &num_list; // whole_num_ptr 指向了'完整长度的num_list数组', 注意这里用的是 '&'num_list

    // 比较数组中的'首个元素地址' 和 '数组的地址', 发现完全相等
    printf("The address of the first value: %p\n", &num_list[0]);
    printf("&num_list: %p, value of num_list: %p\n", &num_list, num_list);
    PrintLine;

    // num_ptr 和 whole_num_ptr的内存地址都是'独立的', 但各自的偏移不一样
    printf("The address of &num_ptr: %p, The value of num_ptr is: %p\n", (void*)&num_ptr, (void*)num_ptr);
    printf("The address of &whole_num_ptr: %p, The value of num_ptr is: %p\n", (void*)&whole_num_ptr, (void*)whole_num_ptr);
    PrintLine;

    printf("The starting address of num_list: %p\n", num_list);
    printf("num_ptr + 1:%p (%d Byte Shift), whole_num_ptr + 1: %p(%d Byte Shift), &num_list + 1:%p(%d Byte Shift)\n", 
            num_ptr+1, (char*)(num_ptr+1)-(char*)num_ptr, whole_num_ptr+1, (char*)(whole_num_ptr+1)-(char*)whole_num_ptr, &num_list+1, (char*)(&num_list+1)-(char*)&num_list);
            // 注意上面计算'Shift'的运算顺序: 先让C"自动展开偏移", 再用char*强转成1 Byte, 看两边差多少个'1 Byte'
}
