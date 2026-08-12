#include<stdio.h>
#define PrintLine printf("\n")

typedef struct CommonAttributes{
    int hp;
    int mp;
    char name[12];
} CommonAttributes;
// 共计 20 Byte

typedef struct Player{
    char* skill; // 8 Byte (指针永远算8 Byte! 在64位OS中)
    char profile[41]; // 41 Byte
    struct CommonAttributes* info; // 8 Byte
} Player; // 8 + (41+7) + 8 = 64 Byte

typedef struct Enemy{
    int anger_value; // 4 Byte
    CommonAttributes* info; // 8 Byte
} Enemy; // (4+4) + 8 = 16 Byte

/* ---------------------函数实现区-------------------- */
// 这里的函数主要以操控两边都有的'CommAttributes'结构体为主, 实现'一个方法', 多个'对象'通用 (对象内部都有'一样'的结构体可用于操作, 这里即是CommonAttributes结构体)
void hit(CommonAttributes* info, int damage){
    info->hp -= damage;
    printf("%s has taken %d damage! \n", info->name, damage);
}

void heal(CommonAttributes* info, int heal_value){
    info->hp += heal_value;
    printf("%s has received %d recovery. \n", info->name, heal_value);
}

void check_info(CommonAttributes* info){
    printf("%s's hp is now: %d \n", info->name, info->hp);
}

/*-------------------------主函数----------------------- */

int main(){
    CommonAttributes p1_attr = (CommonAttributes){100, 130, "YellowCake"};
    Player p1 = (Player){"Physical Attack II", "I Love eating Pancakes :)", &p1_attr}; // 结构体中的'CommonAttribte指针'给对应 创建结构体的'地址' 进行指向
    // printf("The size of p1 is: %zu \n", sizeof(p1));
    check_info(p1.info);

    CommonAttributes e1_attr = (CommonAttributes){10, 20, "Slime"};
    Enemy e1 = (Enemy){0, &e1_attr}; // 这里的CommonAttributes指针同理
    // printf("The size of e1 is: %zu \n", sizeof(e1));
    check_info(e1.info);
    
    PrintLine;
    hit(e1.info, 3);
    check_info(e1.info);

    hit(p1.info, 2);
    check_info(p1.info);
    
    heal(e1.info, 2);
    check_info(e1.info);
}