#include<stdio.h>
#include<string.h>

struct dados{
	char nome[50];
	int codigo;
	float nota;
};
	
typedef struct dados dados;

dados alunos[3];

void imprimir_os_pedidos(dados *info,int n){
	for(int i=0;i<n;i++){
		printf("digite o nome do aluno [%i] >",i+1);
		scanf("%49[^\n]",&info[i].nome);
		fflush(stdin);
		
		printf("digite o codigo do aluno >");
		scanf("%i",&info[i].codigo);
		fflush(stdin);
		
		printf("digite a nota do aluno >");
		scanf("%f",&info[i].nota);		
		fflush(stdin);
		
		printf("\n");
	}
	
}
	
	float calula_media(dados *info,int n){
		
		float media=0;
		for(int i=0;i<n;i++){
			media += info[i].nota;
		}
		media /= 3;
		return(media);
	}

	void imprimir_os_resultados(dados *info,int n,float mediaa){
		for(int i=0;i<n;i++){
			printf("aluno [%s] ",info[i].nome);		
			printf("codigo [%i] ",info[i].codigo);
			printf("nota [%.2f] ",info[i].nota);
			printf("\n");
		}
		printf("a media da sala foi %.2f ",mediaa);
	}




int main(){
	imprimir_os_pedidos(alunos,3);
	float media = calula_media(alunos,3);
	imprimir_os_resultados(alunos,3,media);



}