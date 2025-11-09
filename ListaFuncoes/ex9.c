#include <stdlib.h>
#include <stdio.h>

float harmrec(float n){
    if (n<=1) return 1;
    return 1/n + harmrec (n-1);
}

float harmit(float n){
    float res;
    while(n>0){
        res += 1/n;
        n--;
    }
    return res;
}

int main(){
    float n;
    scanf ("%f", &n);
    
    printf("Recursiva = %f\n", harmrec(n));
    printf("Iterativa = %f\n", harmit(n));
    
    return 0;
}