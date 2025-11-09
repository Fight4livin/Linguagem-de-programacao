#include <stdlib.h>
#include <stdio.h>

int maior (int a,int b,int c){
    if (b>a) a=b;
    if (c>a) a=c;
    
    return a;
}

int main(){
    
    int a, b, c, res;
    scanf("%d%d%d", &a,&b,&c);
    
    res = maior (a,b,c);
    printf("O maior e %d", res);
    
    return 0;
}