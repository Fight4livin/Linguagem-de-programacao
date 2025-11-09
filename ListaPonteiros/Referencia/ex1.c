#include<stdio.h>
#include<stdlib.h>

void inc_dec(int *a, int *b){
    *a += 1;
    *b += -1;
}

int main(){

    int a, b;
    printf("Digite um numero: ");
    scanf("%d", &a);
    printf("Digite outro: ");
    scanf("%d", &b);

    inc_dec(&a, &b);

    printf("a: %d\nb: %d\n", a, b);

    return 0;
}