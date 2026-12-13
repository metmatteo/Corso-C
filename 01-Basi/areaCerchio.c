//areaCerchio.c

#include <stdio.h>

int main(int argc, char const *argv[])
{
	/*Scrivi un programma che rappresenti l'area di un cercio:
	  aCerchio = PIGRECO * raggio^2 */

	float pigrego = 3.114159;		//valore del pi greco
	float raggio;					//raggio del cerchio
	float areaCerchio = 0;			//area del cerchio

	printf("Inserisci il raggio del cercio e ti fornirò la sua Area:\n");
	printf("Inserisci il valoree: ");
	scanf("%f", &raggio);

	/*calcolo dell'area*/
	areaCerchio = pigrego * (raggio * raggio);
	printf("L'area del cercio di raggio %f è %f.\n", raggio, areaCerchio);
	return 0;
}