#include <stdio.h>

void swap_no_pointer(int a, int b){
    int temp = a;
    a = b;
    b = temp;
    printf("Without pointer: a=%d b=%d\n", a, b);
}

void swap_pointer(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(){
    int a=10, b=20;

    swap_no_pointer(a,b);

    swap_pointer(&a,&b);
    printf("With pointer: a=%d b=%d", a, b);

    return 0;
}