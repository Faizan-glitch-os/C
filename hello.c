#include <stdio.h>

int main(){
    int a[8] = {12, 34, 44, [6] = 5555555, 56};

    int i;

    for (i = 0; i < sizeof a / sizeof(int); i++){
        printf("%d\n", a[i]);
    }

    printf("at index 5: %d", a[5]);

}
