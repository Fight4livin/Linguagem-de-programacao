#include <stdlib.h>
#include <stdio.h>

int tptri(int a,int b,int c){
    if (a+b<=c||a+c<=b||c+b<=a) return 0;
    if (a == b && a == c) return 1;
    if (a == b || b == c || a == c) return 2;
    return 3;
}

int main(){
    
    int res;
    float a, b, c;
    scanf("%f%f%f", &a,&b,&c);

    res = tptri(a,b,c);

    if(res==0)
    printf("Nao eh triangulo\n");
    if(res==1)
    printf("Equilatero\n");
    if(res==2)
    printf("Isoceles\n");
    if(res==3)
    printf("Escaleno\n");


    return 0;
}