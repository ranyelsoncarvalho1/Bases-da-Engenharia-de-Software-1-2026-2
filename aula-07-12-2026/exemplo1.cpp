#include <stdio.h>

int main(){
	float notas[3]; //declarar o vetor
	notas[0] = 5.5; //atribuir valores ao vetor
	notas[1] = 10.5;
	notas[2] = 4;
	int numeros[4] = {1, 2, 3, 4};
	
	//impressão de uma posição por vez
	printf("nota: %.2f\n", notas[2]);
	notas[2] = 9;
	//laço de repetição: for
	for(int i=0; i<=2; i++){
		printf("nota: %.2f\n", notas[i]);	
	}
	
	
	return 0;
}
