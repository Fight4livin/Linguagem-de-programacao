#include <stdlib.h>
#include <stdio.h>

int si (int x, int y){
    
    if (x>y) return 0;
    if (x%2) return x + si(x+2, y);
    return si (x+1, y);
}

int somai(int a, int b){
    int temp;
    if(a>b){
        temp = a;
        a = b;
        b = temp;
    }
    
    return si(a+1, b);
}

int main(){
 
    int a, b, res;
    scanf("%d%d", &a, &b);
    
    res = somai(a, b);

    printf("%d\n", res);

    return 0;
}