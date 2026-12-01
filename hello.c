#include <stdio.h>

void increment(int* p);

int main(){
    int i = 10;
    int *j = &i;

    printf("i original value: %d\n", i);

    increment(&i);

    printf("i value after passed by reference to increment function: %d\n", i);

}


void increment(int* p){
    *p = *p + 1;
}
