#include<stdio.h>

main(){
	int num1;
	int num2;
	
	int menor;
	int maior;
	int soma=0; 
	
	
	printf("digite um valor >");
	scanf("%i",&num1);
	
	printf("digite um valor >");
	scanf("%i",&num2);
	
	if(num1 > num2){
		menor = num2;
		
		maior = num1;
	}else {
		
		menor = num1;
		maior = num2;
	}
	
	
	
	while(menor != maior - 1){
		++menor;
		printf("%i",menor);
		soma += menor;
		
	}
	
	soma += num1 + num2;
	printf("soma [%i]",soma);
	
	
	
	
}