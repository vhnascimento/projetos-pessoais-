#include<stdio.h>
#include<stdlib.h>

main(){
	float cidadeA = 80000;
	float cidadeB = 200000;
	int contador=0;
	
	printf("a cidade de guara sp em 2025 tem %.2f habitantes\n",cidadeA);
	printf("a cidade de orlandia tem %.2f habitantes\n\n",cidadeB);
	
	while(cidadeA < cidadeB){
		cidadeA *= 1.03;
		cidadeB *= 1.015;
		contador++;
	}
	
	printf("em %i anos a cidade de guara com %.2f  vai ultrapassar orlandia com %.2f",contador,cidadeA,cidadeB);
		
}