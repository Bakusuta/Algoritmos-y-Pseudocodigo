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
//Inicialización de constantes
#define HORAS_NECESARIAS 40
#define TIEMPO_Y_MEDIO 1.5

//Inicialización de variables
int horas = 0;
float tarifa = 0;
float pago = 0;

int main(void) {
	setbuf(stdout, NULL); //permite enviar los datos inmediatamente a la consola sin esperar a que todos los valores se llene, respetando el orden de impresion y lectura
	puts("Vamos a determinar el salario bruto de varios empleados");
	while(EOF != horas){ //ciclo con valro centinela de -1 o EOF para cerrar el ciclo cuando el usuario asi lo desee
		printf("Ingrese el número de horas trabajadas (-1 para terminar): ");
		scanf("%d", &horas);
		if(EOF == horas){ //condición que verifica que si el valor de capital es -1 o EOF avisar al usuario que se decidio salir del sistema
			puts("Se salio del sistema");
		} else { //Si fuera diferente de -1 entonces se solicita los demas valores y se calcula el interés
			printf("Ingrese la tarifa por hora del trabajador ($00.00): ");
			scanf("%f", &tarifa); 
			if(horas >= HORAS_NECESARIAS){ //revisa si el empleado cumplio con sus horas de trabajo o si realizo horas extra
				pago = (HORAS_NECESARIAS * tarifa) + ((horas - HORAS_NECESARIAS) * (tarifa * TIEMPO_Y_MEDIO)); //operación que permite saber el salario de la tarifa del empleado más su ganancia de horas extra
				printf("El salario es: %.2f \n \n", pago);
			} else { //en caso de que se haya trabajado menos de 40 horas en la semana, avisara al usuario
				pago = horas * tarifa; //operación que solo permite saber el salario de ese mes del empleado 
				printf("El salario es: %.2f \n \n", pago);
			}
		}
		
	}
	return 1;
}
