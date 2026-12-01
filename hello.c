#include <stdio.h>

int main(){
    int i, j;
    for (i = 0, j = 99; i < 100; i++, j--){
        printf("i: %d, j: %d\n", i, j);
    }
}