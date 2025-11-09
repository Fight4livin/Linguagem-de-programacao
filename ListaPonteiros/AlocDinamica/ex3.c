//este código foi feito assumindo que o vetor só receberá floats positivos

#include<stdio.h>
#include<stdlib.h>

float *func(float v[], int n){
    float k=0;
    for(int i=0; i<n; i++){
        k+=v[i];
    }
    float med = k/n;
    int cont=1;
    float *p= malloc(sizeof(float));
    for(int i=0; i<n; i++){
        if(v[i]>=med){
            cont++;
            p=realloc(p, cont * sizeof(float));
            p[cont-2]=v[i];
        }
    }
    p[cont-1] = -1;

    return p;
}

int main(){

    int n;
    printf("Insira o tamanho do vetor: ");
    scanf("%d", &n);
    float v[n];
    printf("Insira o vetor: ");
    for(int i=0;i<n;i++)scanf("%f", &v[i]);
    
    float *p = func(v, n);

    for(int i=0;p[i]!=-1;i++)printf("V[%d] = %f\n", i, p[i]);

    free(p);
    return 0;
}