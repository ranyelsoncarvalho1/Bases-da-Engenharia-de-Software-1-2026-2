#include <stdio.h>

int main(){
	float notas[5]; //declarar o vetor
	float soma =0, media;
	
	for (int k=0; k<5;k++){
		printf("Valor: ");
        scanf("%f", &notas[k]);
		soma += notas[k];
	}
	//laço de repetição: for
	for(int i=0; i<5; i++){
		printf("nota: %.2f\n", notas[i]);	
	}
	
	media = soma/5;
	printf("media: %.2f\n", media);
	
	//imprimir o vetor na ordem inversa
	for(int i=4; i>=0; i--){
		printf("nota: %.2f\n", notas[i]);
	}
	
	return 0;
}
