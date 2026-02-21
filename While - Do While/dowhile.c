#include <stdio.h>

int main(){

    int num;

    do {

        printf("Digite um número (impar para sair): \n");
        scanf("%d", &num);

        if (num % 2 != 0)
        {
            printf("O número %d é ímpar!\n", num);
        } else {
            printf("O número %d é par!\n", num);
        }
        

    } while (num %2 == 0);
        
    printf("voce digitou um numero impar, saindo do programa...");
        
    return 0;
}