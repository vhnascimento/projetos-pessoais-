#include<stdlib.h>
#include<stdio.h>

main (){
	printf("digite um valor: ");
	float num1;
	scanf("%f",&num1);
	
	printf("digite outro valor: ");
	float num2;
	scanf("%f",&num2);
	
	
	printf("digite outro valor: ");
	float num3;
	scanf("%f",&num3);
	
	
	
	float maior;
	if (num1 > num2 && num1 > num3){
		maior = num1;
	}
	else if (num2 > num1 && num2 > num3){
		maior = num2;		
	} else {
		maior = num3;
	}
	
	
	printf("o maior numero e %.f",maior);
}