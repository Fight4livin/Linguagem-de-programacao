#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

struct data{
    int dia, mes, ano;
};

struct marca{
    char nome[20];
    char pais[20];
};

struct refrigerante{
	char nome[20];
	int volume;
	char apresentacao[20];
    char tipo[20];
    struct marca marca;
	struct data data;
};

void le_refri( struct refrigerante *p );
void le_data( struct data *p );
void le_marca( struct marca *m );
void mostra_refri( struct refrigerante p );
void mostra_refri_mini(struct refrigerante *r, int n);
void mostra_data( struct data d );
void mostra_marca( struct marca m );
struct refrigerante *remove_registro( struct refrigerante *refri, int *n, int rem );
void mostra_lista_ter( struct refrigerante *r, int n );
void mostra_lista_txt( struct refrigerante *r, int n );
int busca_chave(struct refrigerante *r, char chave[], int n);
void mostrar_busca(char nome[],struct refrigerante *r, int n);
struct refrigerante *inserir(struct refrigerante *r, int *n);

int main(int argc, char *argv[]) {

	struct refrigerante *refri = NULL;
	int operador, n = 0;

	FILE *recibo = fopen( "refrigerantes.txt", "rt" );


	if( recibo == NULL ){
		printf("Cadastro não encontrado!\n");
	}
	else{
		fscanf( recibo, "%d", &n);
		refri = malloc( sizeof( struct refrigerante ) * n );
		for(int i = 0 ; i < n ; i++ ){
			fscanf(recibo, " %[^\n]", refri[i].nome);
			fscanf(recibo, "%d", &refri[i].volume );
			fscanf(recibo, " %[^\n]", refri[i].apresentacao);
            fscanf(recibo, " %[^\n]", refri[i].tipo);
            fscanf(recibo, " %[^\n] %[^\n]", refri[i].marca.nome, refri[i].marca.pais);
			fscanf(recibo, "%d %d %d", &refri[i].data.dia, &refri[i].data.mes, &refri[i].data.ano);
		}
		fclose ( recibo );
		printf("%d registros carregados!\n", n );
	}

	do{
		printf("1-Inserir\n2-Remover\n3-Mostrar\n4-Buscar por nome\n5-Sair\n");
		scanf("%d", &operador);
		switch( operador ){
			case 1: // Inserir
				refri = inserir(refri, &n);
				break;

            case 2: // Remover
                if(n != 0){ // Se não testar entra em loop no while indicado
					mostra_refri_mini(refri,n); 
                	printf("Qual registro você deseja remover?\n ");

                	char rem[20];
					scanf("%s", rem);
					while(busca_chave(refri, rem, n) == -1){ // Esse aqui
						printf("Registro inexistente, tente novamente: ");
                		scanf("%s", rem);
					}

                    refri = remove_registro(refri, &n, busca_chave(refri, rem, n));
					printf("O registro foi removido!\n");
				} else printf("Não há registros para remover\n\n"); 
                break;

			case 3: // Mostrar todos 
				if(n!=0){// Ambas funções não lidam com isso, e criar arquivos vazios é inútil
					printf("Prefere a lista em 1-arquivo de texto ou 2-terminal ? ");
					int val;
					scanf("%d", &val);
					if(val == 1) mostra_lista_txt(refri, n);
					else mostra_lista_ter(refri, n);
				} else printf("Não há registros\n\n");
				break;

			case 4:// Busca pelo campo chave
				if(n != 0){ // Se não testar entra em loop no while indicado
					printf("Qual registro você quer buscar? ");
                	mostra_refri_mini(refri, n);
					char nome[20];
					scanf("%s", nome);
					while(busca_chave(refri, nome, n) == -1){ // Esse aqui
						printf("O registro digitado não existe, tente novamnte: ");
						scanf("%s", nome);
					}
					mostrar_busca(nome, refri, n);
				} else printf("Não há registros para mostrar\n\n");
				break;
		}
	}while( operador != 5 );

	recibo = fopen( "refrigerantes.txt", "wt" );
	fprintf( recibo, "%d\n\n", n);
	for(int i = 0 ; i < n ; i++ ){
		fprintf(recibo, "%s\n", refri[i].nome);
		fprintf(recibo, "%d\n", refri[i].volume );
		fprintf(recibo, "%s\n", refri[i].apresentacao);
        fprintf(recibo, "%s\n", refri[i].tipo);
        fprintf(recibo, "%s\n%s\n", refri[i].marca.nome, refri[i].marca.pais);
		fprintf(recibo, "%02d %02d %04d\n", refri[i].data.dia, refri[i].data.mes, refri[i].data.ano);
	}

	fclose ( recibo );

	free( refri );

	return 0;
}

void le_refri( struct refrigerante *p ){
	printf("Digite o nome: ");
	scanf(" %[^\n]", p->nome);
	printf("Digite o volume: ");
	scanf("%d", &(*p).volume);
	printf("Digite a apresentação: ");
	scanf(" %[^\n]", p->apresentacao);
    printf("Digite o tipo: ");
	scanf(" %[^\n]", p->tipo);
    le_marca(&p->marca);
    printf("Data: \nDigite o dia: ");
	le_data(&p->data);
}

void le_data( struct data *p ){
	scanf("%02d", &p->dia);
	printf("Digite o mes: ");
	scanf("%02d", &p->mes);
	printf("Digite o ano: ");
	scanf("%04d", &p->ano);
	printf("\n");
}

void le_marca( struct marca *m ){
	printf("Digite a marca: ");
	scanf(" %[^\n]", m->nome);
	printf("Digite o pais de origem da marca: ");
	scanf(" %[^\n]", m->pais);
}

void mostra_refri( struct refrigerante p ){
	printf("{%s, %d, '%s', %s, ", p.nome, p.volume, p.apresentacao, p.tipo);
	mostra_marca(p.marca);
    printf(" ");
	mostra_data( p.data );
	printf("}\n\n");
}

void mostra_refri_mini(struct refrigerante *r, int n){ // hihi><
    printf("\nProdutos disponiveis: \n");
    for(int i = 0; i < n; i++){
    printf("- %s\n", r[i].nome);
    }

}

void mostra_marca(struct marca m){
	printf("%s, %s,", m.nome, m.pais);
}

void mostra_data( struct data d ){
	printf("%02d/%02d/%04d", d.dia, d.mes, d.ano);
}

struct refrigerante *remove_registro( struct refrigerante *refri, int *n, int rem ){
	for(int i = rem -1; i < (*n) - 1; i++){
        refri[i] = refri[i+1];
    }

    (*n)--;
    if((*n) != 0)refri = realloc(refri, sizeof(struct refrigerante) * *n);
	return refri;
}

void mostra_lista_ter( struct refrigerante *r, int n ){
	printf("\nLista de produtos:\n");
	for( int i = 0 ; i < n ; i++ ){
		printf("produto %d: ", i+1 );
		mostra_refri( *(r+i) );
	}

}

void mostrar_busca(char nome[],struct refrigerante *r, int n){
	mostra_refri(*(r + busca_chave(r, nome, n)));
}

int busca_chave(struct refrigerante *r, char chave[], int n){
	int res = -1;
	for(int i=0; i<n; i++){
		if( strcmp((r+i)->nome, chave) == 0 ) res = i;
	}

	return res;
}

void mostra_lista_txt( struct refrigerante *r, int n ){
	FILE *lista = fopen( "lista.txt", "wt" );

	for(int i = 0 ; i < n ; i++ ){
		fprintf(lista, "Refrigerante %d: \n", i+1);
		fprintf(lista, "{Nome}: %s\n", r[i].nome);
		fprintf(lista, "{Volume}: %d ml\n", r[i].volume );
		fprintf(lista, "{Apresentação}: %s\n", r[i].apresentacao);
        fprintf(lista, "{Tipo}: %s\n", r[i].tipo);
        fprintf(lista, "{Marca}: %s\n{Pais de Origem}: %s\n", r[i].marca.nome, r[i].marca.pais);
		fprintf(lista, "{Fabricação}: %02d/%02d/%04d\n", r[i].data.dia, r[i].data.mes, r[i].data.ano);
	}
/*
	fprintf(lista, "nome:\t\tvolume:\t\tapres:\t\ttipo:\t\tmarca:\t\tpaís:\t\tfabricação:\n");
	for(int i = 0 ; i < n ; i++ ){
		fprintf(lista, "%s\t\t", r[i].nome);
		fprintf(lista, "%d\t\t", r[i].volume );
		fprintf(lista, "%s\t\t", r[i].apresentacao);
        fprintf(lista, "%s\t\t", r[i].tipo);
        fprintf(lista, "%s\t\t%s\t\t", r[i].marca.nome, r[i].marca.pais);
		fprintf(lista, "%02d/%02d/%04d\n", r[i].data.dia, r[i].data.mes, r[i].data.ano);
	}
*/
	fclose(lista);
}

struct refrigerante *inserir(struct refrigerante *r, int *n){
	char nomet[20];
	printf("Insira o nome: ");
	scanf(" %[^\n]", nomet);
	while(busca_chave(r, nomet, *n) != -1){
		printf("Este nome já foi cadastrado, insira outro: ");
		scanf(" %[^\n]", nomet);
	}
	(*n)++;
	r = realloc( r, sizeof( struct refrigerante ) * (*n) );

	strcpy((r+(*n)-1)->nome, nomet);
	printf("Digite o volume: ");
	scanf("%d", &(r+(*n)-1)->volume);
	printf("Digite a apresentação: ");
	scanf(" %[^\n]", (r+(*n)-1)->apresentacao);
    printf("Digite o tipo: ");
	scanf(" %[^\n]", (r+(*n)-1)->tipo);
    le_marca(&(r+(*n)-1)->marca);
    printf("Data: \nDigite o dia: ");
	le_data(&(r+(*n)-1)->data);

	return r;
}