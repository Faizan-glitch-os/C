#include <stdio.h>

int plus_one(int a);

int main(){
    int i = 11;
    
   int j = plus_one(i);

    printf("i: %d, j: %d\n", i, j);

}

int plus_one(int a){
    return a + 1;
}
