#include<stdio.h>
#include<stdlib.h>

int *func(int *v1, int n1, int *v2, int n2, int *p){
    int *v = malloc((n1+n2) * sizeof(int));
    for(int i=0; i<n1; i++) v[i] = v1[i];
    for(int i=0; i<n2; i++) v[n1+i] = v2[i];
    *p = n1 + n2;

    return v;
}

int main(){

    int n1, n2, n3;
    printf("Insira o tamanho do vetor 1: ");
    scanf("%d", &n1);
    int v1[n1];
    printf("Insira o vetor 1: ");
    for(int i=0;i<n1;i++) scanf("%d", &v1[i]);
    printf("Insira o tamanho do vetor 2: ");
    scanf("%d", &n2);
    int v2[n2];
    printf("Insira o vetor 2: ");
    for(int i=0;i<n2;i++) scanf("%d", &v2[i]);

    int *v3 = func(v1, n1, v2, n2, &n3);

    for(int i=0; i<n3; i++) printf("v[%d]: %d\n", i, v3[i]);

    return 0;
}