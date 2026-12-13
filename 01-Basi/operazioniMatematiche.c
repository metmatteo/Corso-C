//operazioniMatematiche.c

#include <stdio.h>
int main(int argc, char const *argv[])
{
	/*Programma per imparare le operazioni matematiche*/
	float x = 1;		//valore x
	float y = 3;		//valore y

	/*operazione*/
	float operazione = x / y;
	printf("%f\n", operazione);

	float x2 = 60.567;
	printf("%f\n", x2 * operazione);
	return 0;
}