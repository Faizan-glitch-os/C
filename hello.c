#include <stdio.h>

void double_it(int *a, int len);

int main(){
    int a[5] = {12, 34, 56, 78, 90};

    double_it(a, 5);

    for (int i = 0; i < 5; i++){
        printf("%d\n", a[i]);
    }

}


void double_it(int *a, int len){
    for(int i = 0; i < len; i++){
    
        a[i] *= 2;
}
}
