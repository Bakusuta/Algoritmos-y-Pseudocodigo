/*
 ============================================================================
 Name        : comision.c
 Author      : Omar
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>
//Inicialización de constantes
#define VENTAS_BRUTAS 9
#define CIEN 100
#define PAGO_SEMANA 200

//Inicialización de variables
float producto = 0;
float ganancia = 0;

int main(void) {
	setbuf(stdout, NULL); //permite enviar los datos inmediatamente a la consola sin esperar a que todos los valores se llene, respetando el orden de impresion y lectura
	puts("Vamos a calcular la comisión por ventas");
	while(EOF != producto){//ciclo con valro centinela de -1 o EOF para cerrar el ciclo cuando el usuario asi lo desee
		printf("Ingrese las ventas en dólares (-1 para termina): ");
		scanf("%f", &producto);
		if(EOF == producto){//condición que verifica que si el valor de producto es -1 o EOF avisar al usuario que se decidio salir del sistema
			puts("Se salio del sistema"); 
		} else { //Si fuera diferente de -1 entonces se calcula las ganancias
			ganancia = PAGO_SEMANA + ((producto * VENTAS_BRUTAS)/CIEN); //operación que calcula las ganancias en base al pago semanal más las ganancias de venta bruta con el 9%
			printf("El salario es: $%.2f \n \n", ganancia);
		}
	}
	return 1;
}



