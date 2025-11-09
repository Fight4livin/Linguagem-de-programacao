#include<stdio.h>
#include<stdlib.h>
#include<string.h>

char *func(char str[], int n){
    int k = 1 + (strlen(str) * n);
    char *ps = malloc(k * sizeof(char));
    for(int i=0;i<n;i++){
        int f = i * strlen(str);
        for(int j=0;j<strlen(str);j++){
            ps[f+j] = str[j];
        }
    }
    ps[k-1] = '\0';
    return ps;
}

int main(){

    char s[30];
    printf("Insira a string: ");
    scanf("%s", &s);
    int n;
    printf("Insira o numero de repeticoes");
    scanf("%d", &n);

    char *p = func(s, n);

    printf("%s\n", p);

    free(p);
    return 0;
}