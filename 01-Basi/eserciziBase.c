//eserciziBase.c

#include <stdio.h>

int main(int argc, char const *argv[])
{
	/*Scrivi un programma che dichiari una variabile intera, le assegni il valore 4, e la stampi*/
	int valore = 42;
	printf("La variabile x ha valore %d.\n", valore );

	/*Scrivi un programma che legga da tastiera un numero in tero e lo stampi a video*/
	int numeroInt;
	printf("Inserisci un numero intero qualsiasi: ");
	scanf("%d", &numeroInt);
	printf("Hai inserito il numero %d. \n", numeroInt);

	/*Scrivi un programma che legga due interi da tastiera e ne stampi la somma*/
	int x, y;		//valori 
	int somma = 0;	//variabile somma

	printf("Inserisci due numeri interi ed otterrai la loro somma: \n");
	printf("Il primo numero è: ");
	scanf("%d", &x);
	printf("Il secondo numero è: ");
	scanf("%d", &y);

	somma = x + y;		//somma dei due valori
	/*Risultato*/
	printf("La somma di %d e di %d, è il valore %d. \n", x, y, somma);
	return 0;
}