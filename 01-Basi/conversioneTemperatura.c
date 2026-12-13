//conversioneTemperatura.c

#include <stdio.h>

int main(int argc, char const *argv[])
{
	/*Questo programma legge un valore che rappresenta la temperatura in gradi Celsius
	  e lo trasforma in gradi Fahrenheit applicando la formula:
	  F = C * 9/5 + 32
	  C = (°F − 32) × 5/9*/

	float temp;				//valore iniziale
	float tempCelsius;		//valore in gradi Celsius
	float tempFahrenheit;	//valore in gradi Fahrenheit

	printf("Inserisci il valore della temperatura in gradi Celsius\n");
	printf("e la trasformerò in gradi Fahrenheit.\n");
	printf("\n");
	printf("Inserisci il valore: ");
	scanf("%f", &temp);

	/*applico la formula*/
	tempFahrenheit = (temp * 9/5) + 32;
	printf("La temperatura %f corrisponde a %f gradi Fahrenheit.\n", temp, tempFahrenheit);

	return 0;
}