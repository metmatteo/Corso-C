//Hello World.c

#include <stdio.h>

int main(int argc, char const *argv[])
{
	/* first word in C++ */
	printf("Hello World\n");

	printf("State imparando \nUn sacco di roba nuova!\n");

	/* variabile --> porzione di memoria destinata a contenere dei dati
	  			 --> i dati possono essere acceduti o modificati 
	  			 --> se il programma scrive dentro ad una variabile già occupa, verrà riscritta
	  			 --> essitono diversi TIPI di variabile
	  			 --> il valore della variabile può essere diverso ma deve avere stesso TIPO*/

	/* Alcuni tipi di variabile:
		>	int --> insieme di interi
		>	float --> insieme di reali in virgola mobile
		>	char --> insieme di caratteri */

	//Vediamo come questi tipi di variabile:
	int x;
	float radice;
	int y, resto;
	char testo;

	/*Dichiarazione della variabile comporta l'allocazione in memoria di uno spazio, destinato per i valori
	  assunti dalla variabile. Il tipo determina quanto spazio viene allocato in memoria per la variabile stessa.
	  La dichiarazione si trova in cima al corpo dle programma.
	 */

	/*Assegnazione --> dopo aver dichiarato una varibile, si può memorizzare un valore nella variabile*/
	x = 5;
	y = 6/3;

	// in alternativa possiamo eseguire la dichiarazione con inizializzazione
	int z = 1;

	//per accedere alla variabile posso direttamente richiamare il nome
	printf("Ecco il valore x, x = %d.\n", x);

	printf("\n");

	//Valore di un rettangolo
	int x1 = 5;
	int y1 = 10;
	printf ("Un rettangolo con base %d e altezza %d ha area di %d.\n", x1, y1, x1*y1);

	/*La funzione "scanf" permette la lettura ddi un valore inserito dall'utente*/
	int num;
	scanf ("%d", &num);

	printf("Ho inserito il numero %d. \n", num);
	return 0;
}