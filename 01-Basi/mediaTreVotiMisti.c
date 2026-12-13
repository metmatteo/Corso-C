//mediaTreVotiMisti.c

#include <stdio.h>

int main(int argc, char const *argv[])
{
	/*Programma che legge tre voti interi tra 0 e 30 e calcoli la media stampando poi
	  il voto con una cifra decimale*/

	int voto1;
	int voto2;
	int voto3;

	float media;

	printf("Inserisci tre voti (in trentesimi) affinchè io possa darti la media:\n");
	printf("Primo voto: ");
	scanf("%d", &voto1);
	printf("Secondo voto: ");
	scanf("%d", &voto2);
	printf("Terzo voto: ");
	scanf("%d", &voto3);

	/*calcolo della media*/
	/*In questo caso ho scelto di inserire un cast per evitare di perdere la parte decimale*/
	media = (float)(voto1 + voto2 + voto3) / 3;
	printf("La media dei voti inseriti è %1f.\n", media);
	return 0;
}