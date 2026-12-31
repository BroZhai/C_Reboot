#include<stdio.h> 
#include<stdlib.h>
#include<time.h>

#include"one_time_random.h"

int one_time_random(int min, int max){
    unsigned int seed = (unsigned int) time(NULL);
    srand(seed);
    int rand_num = rand();
    return rand_num % (max-min+1) + min;
}