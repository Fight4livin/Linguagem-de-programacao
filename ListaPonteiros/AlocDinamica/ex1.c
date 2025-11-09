#include<stdio.h>
#include<stdlib.h>

float *func(float v[], int n){
    float *v2 = malloc(n * sizeof(int));
    for(int i=0;i<n;i++) v2[i] = v[i];

    return v2;
}

int main(){

    int n;
    printf("Insira o tamanho do vetor: ");
    scanf("%d", &n);
    float v[n];
    printf("Insira o vetor: ");
    for(int i=0;i<n;i++)scanf("%f", &v[i]);

    float *v2 = func(v, n);

    for(int i=0;i<n;i++)printf("V[%d] = %f\n", i, v2[i]);

    free(v2);
    return 0;
}