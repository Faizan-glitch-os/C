#include <stdio.h>

int main(){
    int i = 10;
    int *j = &i;

    printf("i variable: %d\n i pointer: %p\n i variable value through de-referencing: %d", i, j, *j);

}

