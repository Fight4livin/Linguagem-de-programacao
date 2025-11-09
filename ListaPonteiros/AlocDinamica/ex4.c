#include<stdio.h>
#include<stdlib.h>

int main(){

    int n, ip = 0, in = 0;
    scanf("%d", &n);
    int *v = malloc(n * sizeof(int));
    int *vp = malloc(sizeof(int));
    int *vn = malloc(sizeof(int));

    for(int i=0;i<n;i++){
        scanf("%d", &v[i]);
        if(v[i] > 0){
            vp = realloc(vp, (ip+2) * sizeof(int));
            vp[ip]=v[i];
            ip++;
        }
        if(v[i] < 0){
            vn = realloc(vn, (in+2) * sizeof(int));
            vn[in]=v[i];
            in++;
        }
    }

    vp[ip] = 0;
    vn[in] = 0;

    printf("v = {%d", v[0]);
    for(int i=1; i<n; i++)printf(", %d", v[i]);
    printf("}\n");
    printf("vp = {%d", vp[0]);
    for(int i=1; vp[i]!=0; i++)printf(", %d", vp[i]);
    printf("}\n");   
    printf("vn = {%d", vn[0]);
    for(int i=1; vn[i]!=0; i++)printf(", %d", vn[i]);
    printf("}\n");

    return 0;
}