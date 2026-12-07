#include <stdio.h>

int main(){
	//declarar a matriz
	int matriz[3][3] = {
	{10, 20, 30}, 
	{40, 50, 60},
	{70, 80, 90}
	};
	
	//impresão
	printf("elemento: %d\n", matriz[0][0]);		
	printf("elemento: %d\n", matriz[0][2]);
	
	//imprimir todos os elementos da matriz
	for(int i=0;i<3;i++){
		for(int j=0; j<3;j++){
			printf("%d ", matriz[i][j]);	
		}
		printf("\n");
	}
	
	return 0;
}
