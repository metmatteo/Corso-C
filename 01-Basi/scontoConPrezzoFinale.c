//scontoConPrezzoFinale.c

#include <stdio.h>

int main(int argc, char const *argv[])
{
	/*Scrivi un programma che legge due valori, uno per il prezzo originale ed un altro per
	  la percentuale di sconto (0 -100). Calcola e poi rappresenta il prezzo finale*/

	float prezzo;
	int percentualeSconto;
	float prezzoFinale;

	printf("Questo programma prende il prezzo originale e riporta il prezzo con lo sconto inserito.\n");
	printf("Inserisci il prezzo originale del prodotto: ");
	scanf("%f", &prezzo);
	printf("Inserisci lo sconto da calcolare al prodotto: ");
	scanf("%d", &percentualeSconto);

	prezzoFinale = prezzo *  (100 - (float)percentualeSconto) / 100; 
	printf("Il prezzo finale con lo sconto applicato è pari a %f.\n", prezzoFinale);
	return 0;
}