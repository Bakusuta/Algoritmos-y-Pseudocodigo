/*
 ============================================================================
 Name        : Rendimiento.c
 Author      : Omar
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>
//inicialización de constantes
#define CERO 0

//inicialización de variables de tipo flotante
float galones = 0;
float millas = 0;
float producto = 0;
float total = 0;
float contador = 0;

int main(void) {
	setbuf(stdout, NULL); //permite enviar los datos inmediatamente a la consola sin esperar a que todos los valores se llene, respetando el orden de impresion y lectura
	puts("vamos a calcular las millas por galones de gasolina y al final sacaremos el promedio"); 
	while(EOF != galones){ //ciclo while con valor centinela de -1 o EOF que es constante de -1
		printf("Ingrese los galones usados (-1 para terminar): ");
		scanf("%f", &galones);
		if(CERO == galones){  //condición que analiza si no se coloco -1 para evitar que se haga una división entre 0
			puts("Evitar escribir 0 galones");
		} else
		if(EOF == galones) {//condición que determina que aun no se haya colocado -1 o EOF para contar más millas por galones o ya calcular el promedio
			total = total / contador; //operación aritmetica del promedio de todas las millas por galones
			printf("El promedio total de millas por galon fue: %f", total);
		} else {
			printf("Ingrese las millas recorridas: ");
			scanf("%f", &millas);
			producto = millas / galones; //operación aritmetica que saca las millas por galón
			printf("Las millas por galón para este tanque fueron: %f \n \n", producto);
			total = total + producto; //operación aritmetica que suma todos los resultados de las millas por galones
			contador++; //contador que mantiene la cuenta para usarlo como el divisor del promedio 
		}
	}
	return 1;
}

