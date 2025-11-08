#include <stdio.h>
#include "calculadora.h" // Usamos la biblioteca nueva para poder realizar las operaciones

void sumar(double a, double b) {	// Operacion de SUMA
    double r = a + b;
    printf("\n\tSELECCIONASTE SUMA\n");
    printf("\tValores: %.2lf + %.2lf = %.2lf\n\n", a, b, r);
}

void restar(double a, double b) {	// Operacion de RESTA
    double r = a - b;
    printf("\n\tSELECCIONASTE RESTA\n");
    printf("\tValores: %.2lf - %.2lf = %.2lf\n\n", a, b, r);
}

void multiplicar(double a, double b) {	// Operacion de MULTIPLICACION
    double r = a * b;
    printf("\n\tSELECCIONASTE MULTIPLICACIÓN\n");
    printf("\tValores: %.2lf * %.2lf = %.2lf\n\n", a, b, r);
}

void dividir(double a, double b) {	// Operacion de DIVISION
    printf("\n\tSELECCIONASTE DIVISIÓN\n");
    if (b != 0) {
        double r = a / b;
        printf("\tValores: %.2lf / %.2lf = %.2lf\n\n", a, b, r);
    } else {
    	// SOLO SI DIVIDE ENTRE 0
        printf("Cintaxys ERROR: No es posible dividir entre ceros. Intente de nuevo\n");
    }
}
