#include <stdlib.h>
#include <stdio.h>

float erec (float n, float term, float cont){
    if (cont > n) return 0;
    return term + erec(n, term*(1/cont), cont+1);
}

float eit(float n){
    float term = 1, res = 1;
    for(float i=1; i<n; i+=1){
        term *= 1/i;
        res += term;
    }
    return res;
}

int main(){
    float n;
    scanf ("%f", &n);
    
    printf("Recursiva = %f\n", erec(n, 1, 1));
    printf("Iterativa = %f\n", eit(n));
    
    return 0;
}