#include <stdio.h>

int main(){
    char P1[30] = "Neodimeo"; 
    char P2[30] = "Ferrite";

    unsigned int Q1 = 1000;
    unsigned int Q2 = 500;

    float valor1 = 29.99;
    float valor2 = 49.99;

    unsigned int estoque_minimo1 = 200;
    unsigned int estoque_minimo2 = 600;

    double valor_total1;
    double valor_total2;

    printf("Produto %s tem estoque %u e o valor unitario é %.2f\n", P1, Q1, valor1);
    printf("Produto %s tem estoque %u e o valor unitario é %.2f\n", P2, Q2, valor2);
}