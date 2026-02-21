#include <stdio.h>

int main()
{

    int n1, n2;
    int soma, subtracao, multiplicacao, divisao;

    printf("Digite o primeiro numero: ");

    scanf("%d", &n1);

    printf("Digite o segundo numero: ");

    scanf("%d", &n2);

    soma = n1 + n2;
    subtracao = n1 - n2;
    multiplicacao = n1 * n2;
    divisao = n1 / n2;

    printf("A soma dos numeros é: %d\n", soma);
    printf("A subtração dos numeros é: %d\n", subtracao);
    printf("A multiplicação dos numeros é: %d\n", multiplicacao);
    printf("A divisão dos numeros é: %d\n", divisao);
}
