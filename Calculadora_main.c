#include <stdio.h>
#include <stdlib.h>
#include "calculadora.h"   // La biblioteca nueva que se creo para usarse en esto

int main(void) {
    setbuf(stdout, NULL);

    // Ops de operaciones y los double que pide la dinamica,
    void (*ops[])(double, double) = {sumar, restar, multiplicar, dividir};

    // Declaracion de variables de control
    int opcion;
    double num1, num2;

    // Bucle principal del menu
    for (;;) { // bucle infinito, salimos con break al elegir salir
        printf("\n\t'CALCULADORA DE DOS NUMEROS'\n");
        printf("1. Sumar\n");
        printf("2. Restar\n");
        printf("3. Multiplicar\n");
        printf("4. Dividir\n");
        printf("5. Salir\n");
        printf("Seleccione una opcion: ");

        // Esto de aqui es por si el usuario en vez de poner un numero de eleccion pone una letra y el programa no se ponga como loco.
        if (scanf("%d", &opcion) != 1) {
            puts("Entrada inaceptable - SOLO NUMEROS. Terminando programa...");
            break;
        }

        if (opcion == 5) { // PARA SALIR NADA MAS
            puts("Gracias por usar esta calculadora de porqueria, adios!");
            break;
        }

        if (opcion < 1 || opcion > 4) {	// ESTO DE AQUI PARA QUE NOMAS ESTE VALIDO DEL 1 AL 4
            puts("Opcion invalida. Intente nuevamente.");
            continue;
        }

        // PEDIR NUMEROS PARA LAS OPERACIONES
        printf("Ingrese el primer numero: ");
        if (scanf("%lf", &num1) != 1) { puts("Entrada invalida."); break; }

        printf("Ingrese el segundo numero: ");
        if (scanf("%lf", &num2) != 1) { puts("Entrada invalida."); break; }

        // LLAMAR A LA OPERACION
        ops[opcion - 1](num1, num2);
    }

    return 0;
}
