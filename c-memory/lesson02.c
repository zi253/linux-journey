#include<stdio.h>
#include<string.h>

void double_in_place(int *array, size_t len){
    for(size_t i = 0; i < len; i++){
        array[i] *= 2;
    }
}

int main(void){
int scores[4] = {10, 20, 30, 40};
int *p = scores;

printf("Before each step jumps by sizeof(int) = %zu bytes: \n", sizeof(int));

for(size_t i = 0; i < 4; i++){
    printf("scores[%zu] = %d | &scores[%zu] = %p | *(p + %zu) = %d\n", i, scores[i], i, (void *)&scores[i], i, *(p + i ));
}

double_in_place(scores, 4);
printf("\nAfter double_in_place (caller's array modified directly): \n");

for(size_t i = 0; i < 4; i++){
  printf("scores[%zu] = %d\n", i, scores[i]); 
}
    return 0;
}
