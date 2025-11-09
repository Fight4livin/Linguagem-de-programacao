#include<stdio.h>
#include<stdlib.h>

void func(int t, int *h, int *min){
    *h = t/60;
    *min = t%60;
}

int main(){

    int tmin, h, min;
    printf("Insira o total de minutos: ");
    scanf("%d", &tmin);

    func(tmin, &h, &min);

    printf("%dhrs e %dmins", h, min);

    return 0;
}