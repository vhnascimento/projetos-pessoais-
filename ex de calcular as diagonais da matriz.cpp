#include<stdio.h>



main(){
	int n;
	printf("digite o tamanho da matriz >");
	scanf("%i",&n);
	
	int matriz[n][n];
	int diagonal_principal=0;
	int diagonal_secundaria=0;
	
	for(int i=0;i<n;i++){
		for(int j=0;j<3;j++){
			printf("digite o numero da linha %i e da coluna %i >",i+1,j+1);
			scanf("%i",&matriz[i][j]);	
		}
	}
	
	for(int i=0;i<n;i++){
		for(int j=0;j<3;j++){
			if(i==j){
				diagonal_principal += matriz[i][j];
			}
			
			if (i + j == n - 1) {
                diagonal_secundaria += matriz[i][j];
            }				
		}
	
	}
	printf("valor da soma da diagonal principal >%i",diagonal_principal);
	printf("\nvalor da soma da diagonal secundaria >%i \n\n",diagonal_secundaria);
	
}