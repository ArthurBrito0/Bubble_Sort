#include <stdio.h>

// Escreva um algoritmo que ordene cinco valores em um vetor

int qtd=5, vetor[5]= {5,3,1,4,2};

int main() {
 int i, j, aux;
  	
 printf("\n Vetor Desordenado: ");
 
 for (int i=0; i<qtd; i++) {
 	printf("%i, ", vetor[i]);
 }
 
 for (i=0; i<qtd-1; i++) {          //Estamos percorrendo o arranjo por fora 
   for (j=0; j<qtd-1-i; j++) {      //Estamos percorrendo o arranjo por dentro comparando o primeiro elemento ao seu vizinho
   	 if (vetor[j]>vetor[j+1]) {     //Comparar o elemento ao seu vizinho
   	 	aux = vetor[j];             // Entao realizamos 
   	 	vetor[j] = vetor[j+1];      // a troca
   	 	vetor[j+1]=aux;            // dos valores no vetor
	 }
   }
 }

 printf(" \n Vetor Decrescente: ");
 for (i=qtd-1; i>=0;  i--) {
 	printf("%i, ", vetor[i]);
 }
 
 printf(" \n Vetor Crescente: ");
 for (i=0; i<qtd; i++)  {
 	printf("%i, ", vetor[i]);
 }
  
}
