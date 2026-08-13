#include<stdio.h>
#include<math.h> // 用到了其中的 abs() 取绝对值函数, 返回int
#include<stdlib.h> // 用到了其中的 max()
#define PrintLine printf("\n")

// 创建结构体 Point, 记录'点'的x, y 坐标信息
typedef struct Point{
    int x;
    int y;
} Point;

// 一个矩形可以用两个点坐标表示, 分别位于'左上'和'右下'
// 于是便在其中嵌套了'两个struct Point'结构体
struct Rectangle{
    char name[20];
    Point topleft;
    Point bottomright;
};

struct Triangle{
    char name[20];
    Point p1;
    Point p2;
    Point p3;
};
/* ------------------------------------- */
// 假设坐标系的 右下象限均 > 0

// 给定一个'矩形'结构体, 直接根据其'两点坐标'求长宽后算面积, 返回int整数
int get_rec_area(struct Rectangle rec){
    int length = abs(rec.bottomright.x - rec.topleft.x);
    int width = abs(rec.bottomright.y - rec.topleft.y);
    return length*width;
}


// 给定一个'三角形'结构体, 将其顶点用'鞋带定理'求对应面积 (Tips: '鞋带定理'适用于'任意多边形'求面积)
float get_tri_area(struct Triangle tri){
    // '鞋带定理'原理: 利用坐标系构建一个'大梯形', 随后减去各个'小点'构成的'小梯形', 最终'大减小'得到"余下"多边形的面积
    /*这里我们将其用于求'任意不规则三角形'的面积
        个人用纸笔推导了一遍, 简化算式如下:
        任意选择一个顶点作为'起点', 顺时针照抄一遍所有顶点, 竖式排列, 最后再抄一次'起点'
        x1 y1 (起点)
        x2 y2 
        x3 y3 (最后一点)
        x1 y1 ('补抄'一次起点)

        分别斜向交错, 俩俩相乘
        (斜右下) x1y2 + x2y3 + x3y1
        (斜右上) x2y1 + x3y2 + x1y3

        求面积: | (斜右下乘积) - (斜左上乘积) | x 1/2
        
    */ 
    int right_down_product = (tri.p1.x * tri.p2.y) + (tri.p2.x * tri.p3.y) + (tri.p3.x * tri.p1.y);
    int right_top_product = (tri.p2.x * tri.p1.y) + (tri.p3.x * tri.p2.y) + (tri.p1.x * tri.p3.y);
    float area = abs(right_down_product - right_top_product) * 0.5;

    return area;
}

/* ------------------------------------- */
int main(){
    // Point p1 = (Point){3,2};
    // Point p2 = (Point){6,4};
    // struct Rectangle r1 = (struct Rectangle){p1, p2};

    struct Rectangle r1 = (struct Rectangle){"NormalRectangle", {3,2}, {6,4}}; // 这里在内部写Point时, 编译器已经知道了里面数据的'对应类型'(char* 和 struct Point), 直接创建对应的数据 & 结构体就好了
    // 以上两种写法均可
    printf("The area of %s is: %d \n", r1.name, get_rec_area(r1));

    struct Triangle t1 = (struct Triangle){"UniformTriangle",{1,3},{2,1},{4,3}}; // 同上, 内部struct Point结构体无需'(Point)'强转, 声明和前面的'char *'一样 (直接创建声明即可)
    printf("The area of %s is: %f \n", t1.name, get_tri_area(t1));

    struct Triangle t2 = (struct Triangle){"IrregularTriangle", {1,4},{5,1},{7,3}};
    printf("The area of %s is: %f \n", t2.name, get_tri_area(t2));
}