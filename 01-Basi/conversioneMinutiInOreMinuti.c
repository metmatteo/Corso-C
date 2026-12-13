//conversioneMinutiInOreMinuti.c

#include <stdio.h>

int main(int argc, char const *argv[])
{
	/*Questo programma legge un intero che rappresenta i minuti e lo converte in
	  ore e minuti*/

	int minuti;				//valore iniziale
	int ore;				//ore calcolate
	int minutiR;			//minuti restanti

	printf("Questo programma legge un intero che rappresenta i minuti e lo converte in ore e minuti.\n");
	printf("Inserisci i minuti da calcolare: ");
	scanf("%d", &minuti);

	ore = minuti / 60;		//il calcolo delle ore si esegue dividento i minuti dati per 60 minuti
	minutiR = minuti%60;

	printf("I %d minuti corrispondono a %d ore e %d minuti. \n", minuti, ore, minutiR);
	return 0;
}