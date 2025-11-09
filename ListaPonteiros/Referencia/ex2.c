#include<stdio.h>
#include<stdlib.h>

void func(float *a, float *b){
    float c;
    c = *a;
    *a = *b;
    *b = c;
}

int main(){

    float a, b;
    printf("Digite um valor: ");
    scanf("%f", &a);
    printf("Digite outro valor: ");
    scanf("%f", &b);
    
    printf("a: %f\nb: %f\n", a, b);
    
    func(&a, &b);
    
    printf("a: %f\nb: %f\n", a, b);
    
    return 0;
}