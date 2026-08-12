#include<stdio.h>
#include<math.h> // 用到了其中的 abs() 取绝对值函数, 返回int
#include<stdlib.h> // 用到了其中的 max()
#define PrintLine printf("\n")

typedef struct Point{
    int x;
    int y;
} Point;

struct Rectangle{
    Point topleft;
    Point bottomright;
};

struct Triangle{
    Point p1;
    Point p2;
    Point p3;
};
/* ------------------------------------- */
struct Rectangle get_minmax(Point arr[], int length){
    int x_min = arr[0].x;
    int x_max = arr[0].x;
    int y_min = arr[0].y;
    int y_max = arr[0].y;

    for(int i=0; i< length; i++){
        if(arr[i].x > x_max){
            x_max = arr[i].x;
        }else if(arr[i].x < x_min){
            x_min = arr[i].x;
        }if(arr[i].y > y_max){
            y_max = arr[i].y;
        }else if(arr[i].y < y_min){
            y_min = arr[i].y;
        }
    }

    struct Rectangle shape = (struct Rectangle){{x_max, y_max}, {x_min, y_min}};
    return shape;
}

// 假设坐标系的 右下象限均 > 0
int get_rec_area(struct Rectangle rec){
    int length = abs(rec.bottomright.x - rec.topleft.x);
    int width = abs(rec.bottomright.y - rec.topleft.y);
    return length*width;
}

float get_tri_area(struct Triangle tri){
    Point point_arr[] = {tri.p1, tri.p2, tri.p3};
    struct Rectangle shape = get_minmax(point_arr, 3);
    return (float)get_rec_area(shape) * 0.5;
}
/* ------------------------------------- */

/* ------------------------------------- */
int main(){
    // Point p1 = (Point){3,2};
    // Point p2 = (Point){6,4};
    // struct Rectangle r1 = (struct Rectangle){p1, p2};

    struct Rectangle r1 = (struct Rectangle){{3,2}, {6,4}}; // 这里在内部写Point时, 编译器已经知道了里面数据的'对应类型'(Point), 直接创建Point结构体就好了
    // 以上两种写法均可
    printf("The area of r1 is: %d \n", get_rec_area(r1));

    struct Triangle t1 = (struct Triangle){{1,3},{2,1},{4,3}};
    printf("The area of t1 is: %f \n", get_tri_area(t1));

    struct Triangle t2 = (struct Triangle){{1,4},{5,1},{7,3}};
    printf("The area of t2 is: %f \n", get_tri_area(t2));
}