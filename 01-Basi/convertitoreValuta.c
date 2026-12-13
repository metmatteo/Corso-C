//convertitoreValuta.c

#include <stdio.h>

int main(int argc, char const *argv[])
{
	/* scrivi un pogramma che converta un valore reale in euro ad un
	   valor in dollari con tasso di cambio 1.08 (€ per $). Come risultato, stampa
	   il valore ion dollare arrontondato all'intero più vicino*/

	float valoreEuro;
	float valoreDollaro;
	float risultato;

	printf("Scrivi un importo in euro e ti fornirò il cambio in dollari,\n");
	printf("con tasso di cambio pari a 1.08.\n");

	//TASSO DI CAMBIO = 1.08

	printf("Inserisci il valore di euro: ");
	scanf("%f", &valoreEuro);

	valoreDollaro = valoreEuro * 1.08;
	risultato = (int)(valoreDollaro + 0.5);		//Formula per eseguire l'arrotondamento del valore
	printf("In dollari abbiamo: %f.\n", risultato);
	return 0;
}