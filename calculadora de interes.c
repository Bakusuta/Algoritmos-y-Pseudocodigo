/*
 ============================================================================
 Name        : calculadora.c
 Author      : Omar
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>
//Iniciaización de constante del total de dias del año que son 365
#define TOTAL_DIAS 365

//Inicialización de variables 
int dias = 0;
float interes = 0;
float tasa = 0;
float capital = 0;

int main(void) {
	setbuf(stdout, NULL); //permite enviar los datos inmediatamente a la consola sin esperar a que todos los valores se llene, respetando el orden de impresion y lectura
	puts("Vamos a sacar el interes de un préstamo");
	while(EOF != capital){//ciclo con valro centinela de -1 o EOF para cerrar el ciclo cuando el usuario asi lo desee
		printf("Ingrese el capital del préstamo (-1 para terminar): ");
		scanf("%f", &capital);
		if(EOF == capital){ //condición que verifica que si el valor de capital es -1 o EOF avisar al usuario que se decidio salir del sistema
			puts("Se salio del sistema");
		} else {//Si fuera diferente de -1 entonces se solicita los demas valores y se calcula el interés
			printf("Ingrese la tasa de interés: ");
			scanf("%f", &tasa);
			printf("Ingrese el plazo del préstamo en días: ");
			scanf("%d", &dias);
			interes = ((capital * tasa) * dias) / TOTAL_DIAS;//operación para calcular el interés
			printf("El cargo por interés es: %.2f \n \n", interes);
		}
	}
	return 1;
}


