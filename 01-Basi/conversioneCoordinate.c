//conversioneCoordinate.c

#include <stdio.h>
#include <math.h>		//per questo esercizio inseriamo la libreria math

int main(int argc, char const *argv[])
{
	/*Scrivi un programma che legga due valori x e y che rappresentino una posizione in una
	  griglia, calcola la distanza dall'origine e calcola la distanza al quadrato. Stmapa il
	  risultato come float.*/

	/*il calcolo della distanza dell'origine è data dalla seguente stringa:
	  DISTANZA = sqrt(x*x + y*y) --> questo funziona solo con la libreria math.h*/

	int x;			//valore di posizione x
	int y;			//valore di posizione y

	float distanza;
	float distanzaQuadrato;

	printf("Inserisci x e y così da ottenere la distanza dall'orgine degli assi e il quadrato della loro distanza.\n");
	printf("Inserisci il primo valore: ");
	scanf("%d", &x);
	printf("Inserisci il secondo valore: ");
	scanf("%d", &y);

	distanza = sqrt(x*x + y*y);
	distanzaQuadrato = x*x + y*y;

	printf("La distanza dall'orgine è pari a %f.\n", distanza);
	printf("La distanza al quadrato è pari a %f. \n", distanzaQuadrato);

	return 0;
}