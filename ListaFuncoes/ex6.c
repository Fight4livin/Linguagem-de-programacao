#include <stdlib.h>
#include <stdio.h>

int fibo(int n){
    int a=1, b=1, r;
    
    printf("1-1\n2-1\n");
    for(int i=2; i<n; i++){
        r = a + b;
        a = b;
        b = r;
        printf("%d-%d\n", i, r);
    }
    return 0;
}



int main(){
    
    int n;
    scanf("%d", &n);
    
    fibo(n);
    
    return 0;
}