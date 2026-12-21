#include<stdio.h>
#include<string.h>

void add_bonus(int *arr, size_t len, int bonus){
    for (size_t i = 0; i < len; i++){
        *(arr + i) += bonus;
    }
}

int main(){

    int number[5] = {5, 10, 15, 20, 25};
    int *arr = number;

    printf("Before Adding the bonus to the elements by 3: \n");
    for(size_t i = 0; i < 5; i++){
        printf("Index[%zu] | Value = %d | Byte Size = %zu | Address = %p | *(arr + %zu) = %d\n", i, number[i], sizeof(number[i]), (void*)&number[i], i, *(arr + i));
    }

    add_bonus(number, 5, 3);

    printf("\nAfter adding a bonus of 3: \n");
        for(size_t i = 0; i < 5; i++){
        printf("Index[%zu] | New Value = %d| Address = %p \n ", i, number[i], (void*)&number[i]);
    }

    printf("Total Byte Size = %zu Bytes \n\n", sizeof(number));
    return 0;
}