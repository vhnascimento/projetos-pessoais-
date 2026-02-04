#include<stdio.h>
#include<string.h>
#include<locale.h>
#include<stdlib.h>

struct dados_livro{
	char titulo[50];
	char autor[50];
	int ano;
	float preco;
};

typedef struct dados_livro dados_livro; 
void preencherdadosdolivro(dados_livro *book,int n){
	setlocale(LC_ALL, "Portuguese");
	for(int i=0;i<n;i++){
		
		printf("digite o titulo do livro >");
		scanf("%49[^\n]",book[i].titulo);
		fflush(stdin);
		
		printf("digite o nome do autor do livro >");
		scanf("%49[^\n]",book[i].autor);
		fflush(stdin);
		
		printf("digite o ano de lançamento do livro >");
		scanf("%i",&book[i].ano);
		fflush(stdin);
		
		printf("digite o valor do livro >");
		scanf("%f",&book[i].preco);
		fflush(stdin);

		printf("\n\n");

	}
   
}

void mostrardados_do_livro(dados_livro *book,int n){
	setlocale(LC_ALL, "Portuguese");
	printf("digite o nome do livro que voce deseja procurar >");
	char bookp[49];
	scanf("%49[^\n]",bookp);
	
	for(int i=0;i<n;i++){
		if (strcmp(bookp,book[i].titulo) == 0){
			printf("nome: %s",book[i].titulo);
			printf("autor: %s",book[i].autor);
			printf("ano de lançamento: %i",book[i].ano);
			printf("nome: %.2f",book[i].preco);
		}
	}
	
	
}




int main(){
	setlocale(LC_ALL, "Portuguese");
	dados_livro livro[3];
	preencherdadosdolivro(livro,3);	
	system("cls");
	mostrardados_do_livro(livro,3);
	
	
	
}