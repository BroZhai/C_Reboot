#include<stdio.h>
#define PrintLine printf("\n")

// 利用CE抓一下这里的值, 看看其在内存中究竟是怎么排序的
// 答案: 在x86-64 架构的系统中, 数据是'倒着排'的 (在申请的内存空间中'逐Byte'倒排)

int main(){
    int num = 814514;  // 16进制表示0x0c6db2
    // 实际在分配的4Byte内存中存储 b2 6d 0c 00
    printf("The address of num is: %p \n", (void*) &num);
    // 再试试double (8 Byte)
    double d_num = 1431.625; // 小数的实验失败了, 因为在内存中并没有找到对应的byte序列: 00 00 00 00 80 5E 96 40, 但是道理是正确的!
    printf("The address of d_num is: %p \n", (void*) &d_num);

    while(num){
        printf("Enter a Number & press enter to the next step!\n");
        scanf("%d");
        num += 10;
        d_num += 0.125;
    }
}