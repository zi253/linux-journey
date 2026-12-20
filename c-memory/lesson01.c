#include<stdio.h>
#include<string.h>

int main(){
    char word[6] = {'H','E','L','L','O'};

    for(int i=0; i<6; i++){
        printf("index[%d] | value = %c | size = %zu | address = %p \n", i, word[i], sizeof(word[i]), (void *)&word[i]);
    }
    return 0;
}