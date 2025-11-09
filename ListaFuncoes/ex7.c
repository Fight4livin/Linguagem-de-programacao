#include <stdlib.h>
#include <stdio.h>

int somaesp(int n, int k, int x){
    if (n<=0) return 0;
    return x + somaesp(n-1,k,x+k);
}

int main(){
    int n, x, k, ok=1;
    scanf("%d%d%d", &n,&k,&x);
    while(ok){
        if (x%k==0){
            ok=0;
        } else x++;
    }
    
    printf("%d", somaesp(n,k,x));
    return 0;
}