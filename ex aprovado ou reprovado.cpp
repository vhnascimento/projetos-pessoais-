#include<stdio.h>
#include<stdlib.h>

main (){
	printf("digite a nota da primeira prova do aluno: ");
	float nota1;
	scanf("%f",&nota1);

	printf("digite a nota da segunda prova do aluno: ");
	float nota2;
	scanf("%f",&nota2);
	
	float media = (nota1 + nota2) / 2;
	if (media > 10){
		printf("nota invalida");
	}else if (media == 10){
		printf("aprovado com distincao");
	} else if (media >7 ){
		printf("aprovado");
	} else {
		printf("reprovado");
	}
	
	
	
	
}