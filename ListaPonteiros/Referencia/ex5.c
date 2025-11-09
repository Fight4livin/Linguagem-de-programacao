#include<stdio.h>
#include<stdlib.h>

void func(int v[],int n,int *max, int *min ){
    *max = v[0];
    *min = v[0];
    for(int i=1; i<n; i++){
        if(v[i] > *max) *max = v[i];
        if(v[i] < *min) *min = v[i];
    }


}

int main(){

    int n;
    scanf("%d", &n);
    int v[n], max, min;
    for(int i=0; i<n; i++){
        scanf("%d", &v[i]);
    }

    func(v, n, &max, &min);

    printf("Maior valor: %d\nMenor valor: %d\n", max, min);

    return 0;
}