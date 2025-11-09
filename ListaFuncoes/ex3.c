#include <stdlib.h>
#include <stdio.h>

int ed(char a){
    if (a>='0' && a<='9')
    return 1;
    return 0;
    
}

int main(){
    
    char a;
    int dg;
    scanf ("%c", &a);
    
    if (ed(a)){
        dg = a - '0';
        printf("O valor e %d\n", dg);
    } else printf("O char nao e digito\n");
    
    
    return 0;
}