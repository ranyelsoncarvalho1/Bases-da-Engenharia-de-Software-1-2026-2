#include <stdio.h> 

int main(){
	int matrizA[2][3] = {
		{1, 2, 3},
		{4, 5, 6}
	};
	
	int matrizB[3][2] = {
		{7, 8},
		{9, 10},
		{11, 12}
	};
	
	int matrizC[2][2] = {0};
	
	for(int i=0; i<2; i++){
		for(int j=0; j<2; j++){
			matrizC[i][j] = (matrizA[i][0] * matrizB[0][j]+
							 matrizA[i][1] * matrizB[1][j]+
							 matrizA[i][2] * matrizB[2][j]);
		}
	}
	
	for(int i=0; i<2; i++){
		for(int j=0; j<2;j++){
			printf("%d ", matrizC[i][j]);
		}
		printf("\n");
	}
	
	return 0;
}
