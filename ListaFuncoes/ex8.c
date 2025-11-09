#include <stdlib.h>
#include <stdio.h>

int somrec (int n){
    if (n<=0) return 0;
    return n + somrec(n-1);
}
int somit(int n){
    int res=0;
    for(int i=0; i<=n; i++) res += i;
    
    return res;
}

int main(){
    int n;
    scanf ("%d", &n);
    
    printf("Recursiva = %d\n", somrec(n));
    printf("Iterativa = %d\n", somit(n));
    
    
    return 0;
}