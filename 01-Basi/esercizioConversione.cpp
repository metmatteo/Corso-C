//esercizioConversione.cpp

#include<stdio.h>

int main(int argc, char const *argv[])
{
	/*Questo è un esercizio base di conversione di valori dati dall'ut.*/

	float valoreIniziale; 							//valore iniziale
	int valoreIntero;								//valore intero
	float valoreReale;

	/*richiesta del valore al clt.*/
	printf("Ciao utente, inserisci un valore qualunque ed io lo trasformo in un altro tipo di valore: \n");
	printf("Inserisci il valore a tuo piacimento: ");
	scanf("%f", &valoreIniziale);

	printf("Hai inserito il valore %f. \n", valoreIniziale);

	/*inizio della trasformazione del valore insierito*/
	valoreIntero = int(valoreIniziale);
	printf("Il valore in forma intera è: %d.\n", valoreIntero);

	valoreReale = float(valoreIniziale);
	printf("Il valore in forma reale è: %f.\n", valoreReale);
	return 0;
}