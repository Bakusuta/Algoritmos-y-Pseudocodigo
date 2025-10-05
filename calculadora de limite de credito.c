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
int Ncuenta = 0;
float saldo_Inicial = 0;
float articulos = 0;
float abono = 0;
float limite = 0;
float nuevo_Saldo = 0;

int main(void) {
	setbuf(stdout, NULL); //permite enviar los datos inmediatamente a la consola sin esperar a que todos los valores se llene, respetando el orden de impresion y lectura
	puts("Vamos a verificar si la cuenta de la tienda departamental ha excedido el límitee de credito de su cuenta");
	while(EOF != Ncuenta){ //ciclo con centinela -1 o EOF que es la constante de -1
		printf("Dame el número de cuenta (-1 para salir): ");
		scanf("%d", &Ncuenta);
		if(Ncuenta == EOF){ //condición que analiza si el numero de cuenta es similar a EOF o -1 para salir del sistemao continuar con los calcuos de limite de credito
			puts("Se salio del sistema");
		} else { //en caso de que el numero de cuenta no sea el valor centinela -1, entonces continuar con la operación
			printf("Dame el saldo del cliente al inicio del mes: ");
			scanf("%f", &saldo_Inicial);
			printf("Dime cuantos artículos fueron cargados por el cliente este mes: ");
			scanf("%f", &articulos);
			printf("Dime cuantos abonos fueron aplicados al cliente este mes: ");
			scanf("%f", &abono);
			printf("Dime el limite de crédito del cliente: ");
			scanf("%f", &limite);
			nuevo_Saldo = saldo_Inicial + articulos - abono; //operación del calculo del nuevo saldo
			if(limite >= nuevo_Saldo){ //condición que verifica si el limite de crédito no se a excedido
				printf("\nCuenta: %d \nLímite de crédito: %.2f \nNuevo saldo: %.2f \n", Ncuenta, limite, nuevo_Saldo);
			} else { //en caso de que el limite de crédito se exceda, decir al sistema que se ha excedido
				printf("\nCuenta: %d \nLímite de crédito: %.2f \nNuevo saldo: %.2f \nLímite de crédito excedido \n", Ncuenta, limite, nuevo_Saldo);
			}
		}
	}
	return 1;
}


