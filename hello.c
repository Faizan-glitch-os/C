#include <stdio.h>

int main(){
    int a[8];

    a[0] = 81;
    a[1] = 20;
    a[2] = 44;
    a[3] = 423;

    int i;

    for (i = 0; i < 4; i++){
        printf("%d\n", a[i]);
    }

    printf("whats at the index 5: %d\n", a[5]);

    printf("length of array: %d\n", sizeof a / sizeof(int));
}
