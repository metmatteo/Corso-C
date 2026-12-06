//areaRettangolo.c

#include <stdio.h>

int main(int argc, char const *argv[])
{
	/* Programma che calcola l'area del rettangolo */
	float base;
	float altezza;
	float area = 0;

	printf("Inserisci il valore della base e dell'altezza per determinare l'area del rettangolo: \n");
	printf("Base: ");
	scanf("%f", &base);

	printf("Altezza: ");
	scanf("%f", &altezza);
	printf("\n");

	/*Calcolo l'area del rettangolo*/
	area = base * altezza;

	printf("L'area del nostro rettangolo è: %f.\n", area);
	return 0;
}