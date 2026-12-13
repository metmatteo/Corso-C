//tipiEspressioni.ccp

#include <stdio.h>

int main(int argc, char const *argv[])
{
	/*Lezione sui Tipi ed Espressioni*/

		/*il Tipo di una variabile è l'insieme dei valori,
		  detto Dominio, ed un insieme di operazioni applicate
		  ad elementi di tale dominio*/

	/*un esmepio è il tipo int

	  il suo dominio è l'insieme dei numeri interi nell'intervallo
	  [-2^(31),2^(31)-1]
	  In questo intervallo ci sono 2^(32) numeri interi e in
	  generale, con X bit posso rappresentare 2^x numeri interi distinti

	  Perchè 32? --> il tipo int utilizza 32BIT per la raprresentazione*/

	/*espressione --> combinazione di letterali, operatori, variabili,...
					  che fornisce un valore di un certo tipo, ad esempio:*/
	int y = 0;
	int x = 3*y; //espresione

	/*Precedenza fra gli operatori per le espressioni:
	  > cambio segno, ++ e -- (prefissi), hanno precedenza su *, \ e %;
	  > *.\, % hanno precedenza su + e -(sott.);
	  > + e - hanno precedenza su =, +=, *=;
	  > fra *,\,% viene data la precedenza a chi STA A PIù SINISTRA;
	  > fra + e - viene data la precedenza a chi STA A PIU SINISTRA.*/

	/*TIPI FONDAMENTALI*/

	/*Tipo INT
	  > numeri interi di intervallo [-2^(31),2^(31)-1];
	  > area di memoria 32BIT;
	  > operazioni permesse:
	  	- Somma
	  	- Differenza
	  	- Divisione intera (a/b)
	  	- Resto (a%b --> numero R = a-(a/b)*b)
	  > Operazioni Unarie:
	  	- Incremento prefisso ++a:
	  		incrementa il valore x di 1 e poi esegue l'istruzione
	  	- Incremento postfisso a++:
	  		esegue l'istruzione nella quale compare il valore e poi
	  		incrementa di 1 il valore finale
	  	- Negazione (Cambio di segno)
	  > Divisione per zero non consentita (x = 7/0;)*/

	/*Tipo CHAR
	  > Numeri interi nell'intrvallo [-128,127];
	  > area di memoria 8BIT;
	  > rappresenta i caratteri tramite CODICE, un intero cmpreso nell'int.[-128,127]
	  	- La codifica utilizzata è quella ASCII;
	  	- Il codice ASCII ha 255 valori mentre il tipo CHAR può rappresentare valori all'interno di
	  		intervallo più piccolo, questo non è un problema in quanto l'aritmerica binaria è circolare*/
	char carattere = 'a';
	printf("Il carattere e\': %c.\n", carattere );	// formato dei caratteri
	printf("ed ha il codice: %d \n", carattere);

	/*Tipo FLOAT
	  > rapresentazione approssimativa dei numeri reali;
	  > rappresentazione di memoria 32BIT --> 6 cifre decimale rappresentate;
	  > Floating Point --> metodo di divisione dei 32 BIT per la rappresentazione dei numeri:
	  		- Questa rappresentazione deriva dalla notazione scientifica;
	  		- Stabilisce una regola che determina come deve essere rappresentato il numero --> Rappr. Scient. Normalizzata
	  		  Essa è formata da:
	  		  	- Segno --> 1 BIT
	  		  	- Esponente --> 8 BIT;
	  		  	- Mantissa (P. Frazionaria) --> 23 BIT
	  		  Il numero si rappresenta così: 3.14
	  > Tipi di rappresentazione:
	  		- %f --> in formato decimale;
	  		- %e --> in notazione scientifica
	  > Tipi di operazioni:
	  	- le stesse di INT;
	  	- Possibile perdita di precisione */

	/*CONVERSIONE DI UN TIPO AD UN ALTRO E VICEVERSA*/

	/*Conversione:
		> ovvero è la trasformazione del tipo di un valore;
		> possono esere sia implicite, ovvero automaticatiche:
			- sono le conversioni da un tipo "meno capiente" ad un tipo "più capiente",
			  come ad esempio: char --> int, oppure int --> double;
		> possono essere esplicite (anche dette CAST):
			- sono le conversioni da un tipo "più capiente" sd un tipo "meno capiente";
			- tali conversioni portano ad una perdita di precisione (si infroma che il compilatore della possibilità);
			- sintassi (tipo)espressione */
	float reale = 35.456;
	int intero = (int)reale;
	printf("Il numero %d era un valore float.\n", intero);
	printf("Originariamento era %f.\n", reale);

	/*vedi esercizi media, vedi un programma con conversioni esplicita ed uno con implicita*/
	/*fai altri esercizi*/

	/*prossima lezione le espressioni booleane*/
	return 0; 

}