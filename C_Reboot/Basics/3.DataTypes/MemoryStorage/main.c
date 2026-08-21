#include<stdio.h>
#define PrintLine printf("\n")

// 利用CE抓一下这里的值, 看看其在内存中究竟是怎么排序的
// 答案: 在x86-64 架构的系统中, 数据是'倒着排'的 (在申请的内存空间中'逐Byte'倒排)

int main(){
    int num = 814514;  // 16进制表示0x0c6db2
    // 实际在分配的4Byte内存中存储 b2 6d 0c 00
    printf("The address of num is: %p \n", (void*) &num);
    // 再试试double (8 Byte)

    while(num){
        
    }
}