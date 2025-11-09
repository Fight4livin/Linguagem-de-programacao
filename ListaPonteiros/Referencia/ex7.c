#include<stdio.h>
#include<stdlib.h>

void func(float mat[3][4], float *max, int *maxl, int *maxc){
    *maxl = 0;
    *maxc = 0;
    *max = mat[0][0];
    for(int i=0; i<3; i++){
        for(int j=0; j<4;j++){
            if(mat[i][j] > *max){
                *maxl = i;
                *maxc = j;
                *max = mat[i][j];
            }
        }
    }

}

int main(){

    int ml, mc;
    float mat[3][4], maior;
    for(int i=0; i<3; i++){
        for(int j=0; j<4;j++){
            scanf("%f", &mat[i][j]);
        }
    }

    func(mat, &maior, &ml, &mc);

    printf("Maior elemento: mat[%d][%d] = %f", ml, mc, maior);

    return 0;
}