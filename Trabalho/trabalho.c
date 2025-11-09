#include <stdio.h>
#include <stdlib.h>
#define MAXLIN 5
#define MAXCOL 7

int buscaseq(int c, int v[], int n);
void inserir_dados(int l, int c, int x[l][c], int linha);
void mostrar_conjunto(int l, int c, int x[l][c], int indice);
void mostrar_todos(int l, int c, int x[l][c], int cont);
void unir_conj(int l, int c, int x[l][c], int l1, int l2, int ld);
void intersec(int l, int c, int x[l][c], int l1, int l2, int ld);
void remov_conj(int l, int c, int x[l][c], int linha);
void busca_valor(int l, int c, int x[l][c], int val, int cont);
int ver_tam(int a[], int b[]);

int main(){
    
    int contador_conj = 0;
    int matriz[MAXLIN][MAXCOL] = { 0 };
    int controle = 1;
    while(controle == 1){
        printf("Gerenciamento de Conjuntos\n");
        printf("\nMenu\n");
        printf("\n1-Criar um novo conjunto vazio\n");
        printf("2-Inserir dados em um conjunto\n");
        printf("3-Remover um conjunto\n");
        printf("4-Fazer a uniao entre dois conjuntos\n");
        printf("5-Fazer a interseccao entre dois conjuntos\n");
        printf("6-Mostrar um conjunto\n");
        printf("7-Mostrar todos os conjuntos\n");
        printf("8-Fazer busca por um valor\n");
        printf("9-Sair do programa\n");
        printf("\nEscolha uma opção:\n");
        int escolha;
        scanf("%d", &escolha);


        if(escolha == 1){
            if(contador_conj < MAXLIN) contador_conj++;
            else printf("A matriz já esta cheia!\nNão existe espaço para mais linhas\n");
            printf("Existem %d conjuntos\n", contador_conj);
        }

        if(escolha == 2){
            printf("Em qual conjunto você quer inserir?\n");
            int linha_conjunto;
            scanf("%d", &linha_conjunto);
            if(linha_conjunto<=contador_conj)
                inserir_dados(MAXLIN, MAXCOL, matriz, linha_conjunto-1);
            else printf("O conjunto escolhido não existe!!!!\n");
        }

        if(escolha == 3){
            if(contador_conj == 0){
                printf("Não há conjuntos\n");
            } else {
            int lr;
            printf("Qual conjunto você deseja remover?\n");
            scanf("%d", &lr);
            if(lr>contador_conj){
                printf("Este conjunto não existe\n");
            } else{
                contador_conj--;

                remov_conj(MAXLIN, MAXCOL, matriz, lr-1);
                printf("O conjunto %d foi removido\n", lr);
                }
            printf("Existem %d conjuntos\n", contador_conj);
            }
        }

        if(escolha == 4){
            int l1, l2, l3, tam1, tam2, ok1=0, ok2=0;
            for(l3 = 0; matriz[l3][0]!=0 && l3 <= MAXLIN; l3++);
            if(l3>=MAXLIN) printf("A matriz está cheia!!\n");
            else{
                if(contador_conj>=2){
                    printf("Escolha os conjuntos a unir\n");
                    
                    do{ 
                        printf("Escolha o conjunto 1: ");
                        scanf("%d", &l1);
                        if(l1<=contador_conj) ok1 = 1;
                        else printf("o conjunto escolhido não existe!\n");
                    } while(ok1==0);

                    do{
                        printf("Escolha o conjunto 2: ");
                        scanf("%d", &l2);
                        if(l2<=contador_conj) ok2 = 1;
                        else printf("o conjunto escolhido não existe!\n");
                    } while(ok2==0);

                    if(ver_tam(matriz[l1], matriz[l2])>MAXCOL){
                        printf("A união ultrapassa o limite maximo\n");
                    }else {
                        unir_conj(MAXLIN, MAXCOL, matriz, l1-1, l2-1, l3);
                        printf("Unido com sucesso para o conjunto: %d\n", l3+1);
                        if(l3>=contador_conj)contador_conj++;
                    }
                } else printf("Não existem conjuntos o suficiente\n");
            }
        }
        

        if(escolha == 5){
            int l1, l2, l3, ok1, ok2;
            for(l3 = 0; matriz[l3][0]!=0 && l3 <= MAXLIN;l3++);
            if(l3>=MAXLIN) printf("A matriz está cheia!!\n");
            else{

                if(contador_conj >= 2){
                    printf("Escolha os conjuntos a intersectar\n");
                    do{
                        printf("Escolha o conjunto 1: ");
                        scanf("%d", &l1);
                        if(l1<=contador_conj) ok1 = 1;
                        else printf("o conjunto escolhido não existe!\n");
                    } while(ok1 == 0);
                    do{
                        printf("Escolha o conjunto 2: ");
                        scanf("%d", &l2);
                        if(l2 <= contador_conj) ok2 = 1;
                        else printf("o conjunto escolhido não existe!\n");
                    } while(ok2==0);
                    intersec(MAXLIN, MAXCOL, matriz, l1-1, l2-1, l3);
                    printf("Intersectado com sucesso para o contunto: %d\n", l3+1);
                    if(l3 >= contador_conj)contador_conj++;
                } else printf("Não existem conjuntos o suficiente\n");   
            }
        }

        if(escolha == 6){
            int indice;
            printf("Qual conjuto você quer mostrar? ");
            scanf("%d", &indice);
            if(indice<=contador_conj)
                mostrar_conjunto(MAXLIN, MAXCOL, matriz, indice-1);
            else printf("O conjunto escolhido nao existe!!\n");
        }

        if(escolha == 7){
            if(contador_conj == 0){
                printf("Não há conjuntos\n");
            }else
                mostrar_todos(MAXLIN, MAXCOL, matriz, contador_conj);
            
        }

        if(escolha == 8) {
            int valor;
            printf("Qual valor você quer buscar? ");
            scanf("%d", &valor);
            busca_valor(MAXLIN, MAXCOL, matriz, valor, contador_conj);
        }

        if(escolha == 9){
            printf("Você saiu do Gerenciador de Conjuntos!!\n");
            controle = 0;
        }
        printf("\n");
    }
}

int buscaseq(int c, int v[], int n){
    for(int i=0;i<n;i++){
        if(v[i]==c) return 1;
    }
    return 0;
}

void mostrar_conjunto(int l, int c, int x[l][c], int indice){
    if(x[indice][0]==0) printf("O conjunto %d está vazio\n", indice+1);
    else{
        printf("O conjunto %d é:",indice+1);
        for(int i=0; x[indice][i]!= 0 && i < c; i++){
            printf(" %d", x[indice][i]);
        }
        printf("\n");
    }
}

void inserir_dados(int l, int c, int x[l][c], int linha){
    int n, i;
    for(i = 0; x[linha][i] != 0; i++);
    while( i<c ){
        int ok = 1;
        scanf("%d", &n);

        if(n == 0)break;
        for(int j = 0; x[linha][j] != 0 && j < c; j++){
            if(x[linha][j] == n)ok = 0;
        }

        if(ok){
            x[linha][i] = n;
            i++;
        }
    }

    if(i >= c-1) printf("Acabou a linha!\n");
}

void mostrar_todos(int l, int c, int x[l][c], int cont){
    for(int i=0;i<l;i++){
        if(i<cont)
            mostrar_conjunto(l, c, x, i);
        else printf("O conjunto %d não existe\n", i+1);
    }
}

void unir_conj(int l, int c, int x[l][c], int l1, int l2, int ld){
    int i;
    for(i=0;x[l1][i]!=0 && i<c;i++)
        x[ld][i] = x[l1][i];
    for(int j=0;x[l2][j]!= 0 && i<c && j<c;j++){
        if(buscaseq(x[l2][j], x[l1], c)==0){
            x[ld][i] = x[l2][j];
            i++;
        }
    }
}

void intersec(int l, int c, int x[l][c], int l1, int l2, int ld){
    int k=0;
    for(int i=0;x[l1][i]!=0; i++){
        if(buscaseq(x[l1][i], x[l2], c)){
            x[ld][k]=x[l1][i];
            k++;
        }    
    }
}

void remov_conj(int l, int c, int x[l][c], int linha){
    for(int i=linha+1; i<l; i++){
        for(int j=0; j<c; j++){
            x[i-1][j]=x[i][j];
        }
    }     
    for(int i=0;i<c;i++){
        x[l-1][i] = 0;
    }
}

void busca_valor(int l, int c, int x[l][c], int val, int cont){
    int cnt=0;
    printf("Conjuntos que contêm o valor %d:\n", val);
    for(int i = 0; i < cont; i++){
        for(int j = 0; j < l; j++){
            if(val == x[i][j]){
                cnt++;
                printf("Conjunto %d\n", i+1);
            }
        }
    }
    if(cnt==0) printf("Nenhum\n");
}

int ver_tam(int a[], int b[]){
    int tam1, tam2=0;
    for(tam1=0; a[tam1]!=0 && tam1<MAXCOL; tam1++);
    for(int j=0; b[j]!=0 && j<MAXCOL; j++){
        if(buscaseq(b[j], a, tam1)==0) tam2++;
    }
    return tam1 + tam2;
}