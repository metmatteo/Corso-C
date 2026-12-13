//OreMinutiSecondi.c

#include <stdio.h>

int main(int argc, char const *argv[])
{
	/*Scrivi un programma che converte le ore in minuti, i minuti in secondi*/

	int ore;
	int minuti;
	int secondi;

	printf("Inserisci le ore e ti dirò a quanto corrispondono in minuti ed in secondi.\n");
	printf("Inserisci le ore: ");
	scanf("%d", &ore);

	minuti = ore * 60;
	secondi = minuti * 60;

	printf("In %d ore ci sono %d minuti e %d secondi. \n", ore, minuti, secondi);
	return 0;
}