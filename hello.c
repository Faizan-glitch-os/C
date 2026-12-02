#include <stdio.h>

void times2(int *a, int len);
void times3(int a[], int len);
void times4(int a[5], int len);

int main(){
    int a[5] = {12, 34, 56, 78, 90};

    times2(a, 5);
    times3(a, 5);
    times4(a, 5);

}


void times2(int *a, int len){
    for(int i = 0; i < len; i++){
    printf("times 2: %d\n", a[i] * 2);
    }
}

void times3(int a[], int len){
for(int i = 0; i < len; i++){
    printf("times 3: %d\n", a[i] * 3);
    }
}

void times4(int a[5], int len){
for(int i = 0; i < len; i++){
    printf("times 4: %d\n", a[i] * 4);
    }
}
