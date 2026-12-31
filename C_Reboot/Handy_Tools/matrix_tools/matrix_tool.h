// 交换两个指针地址的整形
void swap(int* a, int* b);

// 打印一个二维数组, 注意第一个参数传的是 int* 指针 而不是 int(*)[x] 的'一维数组指针', 直接强转成int *再传入就好了, 内部用了'类型强转 + 内存偏移'去读
// e.g. print_2d_matrix((int*) my_2d_array, 2, 3);
void print_2d_matrix(int* arr, int row, int col);

// 对矩阵进行'转置'操作, 返回一个'新矩阵'的内存地址 (注: 如果要用这个方法, 编译时要带 -std=c99 参数)
int* transpose_2d_matrix(int* arr, int row, int col);