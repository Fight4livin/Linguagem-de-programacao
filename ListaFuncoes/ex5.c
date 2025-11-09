#include <stdlib.h>
#include <stdio.h>
#include <math.h>

int ehp(int x){
    
	float r = sqrt( x );
	for(int i = 2 ; i <= r; i++ ){
	    if( x % i == 0 )
	    return 0;
	}
	return 1;
}

int main(){
    
    int a, b;
    scanf("%d%d", &a, &b);
    a++;    

    while (b>0){
        if(ehp(a)){
            printf("%d\n", a);
            b--;
        }
        a++;
    }
    
    
    return 0;
}