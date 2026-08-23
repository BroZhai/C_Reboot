#include<stdio.h>
#define PrintLine printf("\n")

// 来研究一下C里面的'共用体'Union是个什么东西
// 简单来说, 它可以让程序员实现将多个'不同类型'的变量"共用"同一块内存起始位置
// 也就是让一个内存地址同时支持多种'不同的数据类型'的存储, 但最终只能存'多个数据类型'中的一个值 (每次修改时会覆盖之前的数据 & 数据类型)

// 声明一个'Union共用体'的书写语法 和 '写struct结构体'完全一样, 就变了个'关键字'而已
union AnyNumbers{
    int i; // 4 Byte
    float f; // 4 Byte
    double d; // 8 Byte
};
// 实际给union共用体分配大小时, 编译器会直接取'可用数据类型'中"最长"的那个, 如上面AnyNumbers的大小就是 8 Byte (取的float长度)

// 用typedef 进行封装 & 使用也是一样的套路
typedef union CharOrString{
    char ch; // 1 Byte
    char* str; // 指针为 8 Byte (64位OS)
} CharOrString; // CharOrString的大小为 8 Byte (取的'指针长度')

int main(){
    union AnyNumbers mysterious_number;
    int* ptr_int = &mysterious_number.i;
    float* ptr_float = &mysterious_number.f;
    double* ptr_double = &mysterious_number.d;
    // 注: &mysterious_number = &mysterious_number.i = &mysterious_number.f = &mysterious_number.d
    // 所以上面右侧所有的地址都是一样的!! 前面用的不同'指针类型'只是为了方便'解引用数值' & '指针修改数值'用

    printf("The address of mysterious_number is: %p \n", &mysterious_number);
   /* if(&mysterious_number == ptr_int == ptr_float == ptr_double){
        printf("All the addresses of 'mysterious_number' are identical!");
    }
   */
    // 上面的写法是个非常错误的示范, C编译器会将其理解成 (((&mysterious_number == ptr_int) == ptr_float) == ptr_double)
    // 在最里面的第一个括号比较完后, 会直接输出一个 1/0, 来继续和后面的 == 进行比较, 导致编译器弹一堆警告 (尝试将'整数'0/1 和 '地址'进行比较)
    // 正确且规范的写法参考下方 (将所有要比较的地址统一转成(void*)在进行比较, 用'&&'连接多个不同比较的结果)
    if((void*)&mysterious_number == (void*) ptr_int &&
        (void*)&mysterious_number == (void*) ptr_float &&
        (void*)&mysterious_number == (void*) ptr_double){
            printf("All the addresses of 'mysterious_number' are identical!\n");
    }
    PrintLine;

    mysterious_number.d = 5.25;
    printf("The size of mysterious_number is now: %zu Bytes, the value is: %.20f \n", sizeof(mysterious_number), mysterious_number); // 此处打印出的'后20位小数'正常, 被准确表示
    printf("The address of 'mysterioud_number.d' is: %p \n", ptr_double);
    printf("So theoretically, the pointer num_ptr can be directly dereferenced as a double: %.2f \n", *(ptr_double));
    PrintLine;

    mysterious_number.i = 514;
    // *num_ptr = 514; // 利用int* 指针也可以对 union共同体的值进行修改 (前提是共同体'有该类型' 和 '用对指针类型')
    printf("The size of mysterious_number is now: %zu Bytes, the value is: %d \n", sizeof(mysterious_number), mysterious_number.i);
    printf("The dereferenced value of num_ptr is now: %d \n", *(ptr_int));
    PrintLine;

    // mysterious_number 当前存的是 int 值, 其他类型的均为'默认值' (即mysterious_number.f = 0.0, mysterious_number.d 也为 0)
    printf("The value of mysterious_number.f is now: %f \n", mysterious_number.f); 
    printf("The value of mysterious_number.d is now: %.20f \n", mysterious_number.d);  // 打印到后续的值时发现有'奇怪的值'出来了, Union中'前4Byte'被mysterious_number.i的"514"覆盖了, printf读float时把这个"514"当成了原来double小数的'尾数', 从而读到了一个'异常的正确值' XD
    // Union共用体内存排布
    /**
     * 一开始:                       00 00 00 00  00 00 00 00 (共计8Byte, 未写入任何数据)
     * mysterious_number.d赋值:      00 00 00 00  00 00 15 40 (double 5.25十六进制表示: 40 15 00 00... x86-64系统中采用'倒排')
     * mysterious_number.i赋值:     (00 00 02 02) 00 00 15 40 (int 514赋值只占了共用体的'前4Byte', 后4Byte并没用任何变动!!)
     * 所以最后输出 mysterious_number.d 看上去像是正常值, 但是对比前后双方的'完整输出', 便可发现'前4Byte'被int'重写'的端倪
     */
    PrintLine;

    mysterious_number.f = 2.525;
    printf("The value of mysterious_number.f is now: %f \n", mysterious_number.f);
    printf("The value of mysterious_number.d is now: %.20f \n", mysterious_number.d); // 现在这里的'前4Byte'又被float 2.525 重写了
    
}