#include <stdio.h>

int strleng(char *s){

    int count = 0;

    while(s[count] != '\0'){
        count++;
    }

    return count;
}

int main(){
    char s[] = "Kana Nana";

    printf("string length is: %zu", strleng(s));

}

