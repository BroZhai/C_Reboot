#include<stdio.h>
// #include"one_time_random.h"
#include"random_tool.h"

int main(){
   //  printf("simple returned number: %d\n", one_time_random(0,10));
    printf("unix_get_random returned value: %d\n", unix_get_random(0, 100));
}
