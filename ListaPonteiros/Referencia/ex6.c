#include<stdio.h>
#include<stdlib.h>

void func(float v[], int n, float *max, int *maxi){
    *max = v[0];
    *maxi = 0;
    for(int i=1; i<n; i++){
        if(v[i] > *max){
            *max = v[i];
            *maxi = i;
        }
    }
}

int main(){

    int n, indice;
    scanf("%d", &n);
    float v[n], max;
    for(int i=0; i<n; i++){
        scanf("%f", &v[i]);
    }

    func(v, n, &max, &indice);

    printf("Maior valor: v[%d] = %f", indice, max);


    return 0;
}