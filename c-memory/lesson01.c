#include<stdio.h>
#include<string.h>

int main(){
    char word[6] = {'H','E','L','L','O'};
    int number1 = 895;
    int *ptr = &number1;

    for(int i=0; i<6; i++){
        printf("index[%d] | value = %c | size = %zu | address = %p \n", i, word[i], sizeof(word[i]), (void *)&word[i]);
    }

    printf("\nNumber1: value= %d | size = %zu | address = %p", number1, sizeof(number1), (void*)&number1);
    printf("\nPointer: value= %p | size = %zu | address = %p", (void*)ptr, sizeof(ptr), (void*)&ptr);
    printf("\nValue at pointer (*ptr) = %d", *ptr);
    return 0;
}