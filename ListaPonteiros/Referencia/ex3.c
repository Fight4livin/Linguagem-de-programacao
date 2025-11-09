#include<stdio.h>
#include<stdlib.h>

#define PI 3.1415

void func(float r , float *pe, float *ar){
    *pe = 2.0 * r * PI; 

    *ar = r * r * PI;
}

int main(){

    float r, p, a;
    printf("Insira o raio: ");
    scanf("%f", &r);

    func(r ,&p, &a);

    printf("Perimetro: %f\nArea: %f", p, a);

    return 0;
}